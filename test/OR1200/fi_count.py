import xml.etree.ElementTree as ET

# 解析 XML 文件（phase1 全量插桩产物）
tree = ET.parse('./vrtlmod_out/Vor1200_top-vrtlmod.xml')
root = tree.getroot()

# VlUnpacked 是内存数组（Cache/TLB/RF），bits = 深度×位宽，不是普通寄存器
# 只统计标量寄存器：CData / SData / IData / QData
SCALAR_TYPES = {'CData', 'SData', 'IData', 'QData'}

scalar_count = 0
scalar_bits  = 0
array_count  = 0
array_bits   = 0

for elem in root.iter():
    if 'inj_loc' not in elem.attrib:
        continue

    cxx_type = elem.attrib.get('cxx_type', '')
    bits     = int(elem.attrib.get('bits', 1))
    name     = elem.attrib.get('id', '?')

    if cxx_type.startswith('VlUnpacked'):
        # 内存数组：Cache / TLB / RF —— 排除在外
        array_count += 1
        array_bits  += bits
    elif cxx_type in SCALAR_TYPES:
        scalar_count += 1
        scalar_bits  += bits
    else:
        # 其他未知类型，打印供检查，暂归入标量
        print(f"[未知类型] cxx={cxx_type}  bits={bits}  id={name}")
        scalar_count += 1
        scalar_bits  += bits

print("=" * 55)
print(f"  可注入【标量寄存器】数量   : {scalar_count:6d} 个")
print(f"  可注入【标量 Bit 位】总量  : {scalar_bits:6d} 位  ← 真实空间注入点")
print("-" * 55)
print(f"  已过滤【内存数组】数量     : {array_count:6d} 个  (Cache/TLB/RF)")
print(f"  已过滤【内存数组 Bit】总量 : {array_bits:6d} 位  (不纳入统计)")
print("=" * 55)
print(f"  XML 中带 inj_loc 信号总数  : {scalar_count + array_count:6d} 个")