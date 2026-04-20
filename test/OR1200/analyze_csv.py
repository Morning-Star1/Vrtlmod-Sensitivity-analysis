import pandas as pd
import glob
import os
import numpy as np

# ==========================================
# ⚙️ 配置区：请核对你的 CSV 列名
# ==========================================
# 假设你的明细数据存放在 Phase 2 的 summary 文件中，每一行代表一次注入实验
TARGET_FILES = "phase2_*_full_cycle.csv"  # 每行一次注入实验的明细数据

COL_SIGNAL = "Signal"             # 信号名称列 (对应 s)
COL_BIT = "Bit"                   # 注入比特位 (对应 b)
COL_CYCLE = "InjectionCycle"      # 注入周期 (对应 t)，实际列名无下划线
COL_PROPAGATED = "Propagated"     # 是否传播/SDC/崩溃 (对应 lambda >= 0，值为 1 或 0)

# 各工作负载的真实仿真总长（与 tb_or1200_fi.cpp 中 workloads 定义保持一致）
WORKLOAD_MAX_CYCLES = {"mac": 400, "sort": 1200, "matrix": 2500}

# ==========================================

def main():
    print("=== OR1200 脆弱性多维分析引擎 ===")
    
    file_list = glob.glob(TARGET_FILES)
    if not file_list:
        print(f"❌ 找不到匹配的文件: {TARGET_FILES}")
        return

    df_list = []
    
    # 1. 加载并合并所有工作负载数据
    for f in file_list:
        # 从文件名提取负载名称 (例如 phase2_mac_summary.csv -> mac)
        base_name = os.path.basename(f)
        # 文件名格式: phase2_results_mac_full_cycle.csv → 取最后 _full_cycle.csv 前的最后一段
        workload = base_name.replace("_full_cycle.csv", "").split("_")[-1]
        
        df_temp = pd.read_csv(f)
        df_temp['Workload'] = workload  # 对应公式中的 v (向量)
        
        # 计算该负载的最大周期，用于后续时间归一化 (t=0 到 t=10)
        max_cycle = WORKLOAD_MAX_CYCLES.get(workload, df_temp[COL_CYCLE].max())
        df_temp['Max_Cycle'] = max_cycle
        
        df_list.append(df_temp)

    # 合并为全局大表
    df_all = pd.concat(df_list, ignore_index=True)
    
    # 确保 Propagated 列是数值类型 (0 或 1)
    df_all[COL_PROPAGATED] = pd.to_numeric(df_all[COL_PROPAGATED], errors='coerce').fillna(0)

    print(f"✅ 成功加载 {len(df_all)} 条注入记录，包含 {df_all['Workload'].nunique()} 个测试向量。")

    # ==========================================
    # 📊 维度 1：计算 P_prop(s) (全局综合传播概率) -> 对应 图 4-4
    # 公式：(lambda >= 0 的数量) / (总注入数量)
    # Pandas 实现：对 Signal 分组后求 Propagated 的均值
    # ==========================================
    print(">>> 正在计算全局传播概率 P_prop(s)...")
    p_prop_s = df_all.groupby(COL_SIGNAL)[COL_PROPAGATED].agg(['mean', 'count']).reset_index()
    p_prop_s.rename(columns={'mean': 'P_prop(s)', 'count': 'Total_Injections'}, inplace=True)
    
    # 按脆弱性从高到低排序
    p_prop_s = p_prop_s.sort_values(by='P_prop(s)', ascending=False)
    p_prop_s.to_csv("Report_1_Global_Pprop_s.csv", index=False)


    # ==========================================
    # 📊 维度 2：计算 P_prop(s | v) (向量敏感度差异矩阵 M) -> 对应 图 4-6
    # ==========================================
    print(">>> 正在计算向量条件概率 P_prop(s | v)...")
    # 使用透视表：行是信号，列是测试向量，值是传播概率的均值
    p_prop_s_v = pd.pivot_table(
        df_all, 
        values=COL_PROPAGATED, 
        index=COL_SIGNAL, 
        columns='Workload', 
        aggfunc='mean',
        fill_value=0 # 如果某个信号在某向量没测试，补 0
    )
    p_prop_s_v.to_csv("Report_2_Matrix_Pprop_s_v.csv")


    # ==========================================
    # 📊 维度 3：计算 P_prop(s | t) (时序敏感度差异矩阵) -> 对应 图 4-5
    # 因为不同程序的总周期不同，我们需要将时间归一化为 10 个阶段 (t=0 到 t=10)
    # ==========================================
    print(">>> 正在计算时序条件概率 P_prop(s | t)...")
    # 计算相对时间进度 (0.0 到 1.0)
    df_all['Time_Ratio'] = df_all[COL_CYCLE] / df_all['Max_Cycle']
    # 划分 10 个区间 (0, 1, 2... 9)
    df_all['Time_Bin'] = (df_all['Time_Ratio'] * 10).astype(int)
    # 处理边界值，将 1.0 归入 bin 9
    df_all.loc[df_all['Time_Bin'] >= 10, 'Time_Bin'] = 9 
    
    p_prop_s_t = pd.pivot_table(
        df_all, 
        values=COL_PROPAGATED, 
        index=COL_SIGNAL, 
        columns='Time_Bin', 
        aggfunc='mean',
        fill_value=0
    )
    # 重命名列名，匹配 t=0, t=1... 格式
    p_prop_s_t.columns = [f't={col}' for col in p_prop_s_t.columns]
    p_prop_s_t.to_csv("Report_3_Matrix_Pprop_s_t.csv")


    # ==========================================
    # 📊 维度 4：计算 P_prop(s | b) (位敏感度差异) -> 你提到的 bit 维度
    # ==========================================
    print(">>> 正在计算位条件概率 P_prop(s | b)...")
    p_prop_s_b = pd.pivot_table(
        df_all, 
        values=COL_PROPAGATED, 
        index=COL_SIGNAL, 
        columns=COL_BIT, 
        aggfunc='mean'
    )
    p_prop_s_b.to_csv("Report_4_Matrix_Pprop_s_b.csv")

    print("=== 分析完成！所有矩阵已导出，可以用于绘制热力图和直方图。 ===")

if __name__ == "__main__":
    main()