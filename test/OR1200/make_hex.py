# make_hex.py
import sys
import struct

if len(sys.argv) != 3:
    print("用法: python3 make_hex.py <输入文件.bin> <输出文件.hex>")
    sys.exit(1)

in_file = sys.argv[1]
out_file = sys.argv[2]

with open(in_file, "rb") as f:
    data = f.read()

with open(out_file, "w") as f:
    # 补齐 4 字节对齐
    data += b'\x00' * ((4 - len(data) % 4) % 4)
    # 按 32 位大端序解析为 Hex
    for i in range(0, len(data), 4):
        word = struct.unpack(">I", data[i:i+4])[0]
        f.write(f"{word:08x}\n")
        
print(f"成功生成: {out_file}")