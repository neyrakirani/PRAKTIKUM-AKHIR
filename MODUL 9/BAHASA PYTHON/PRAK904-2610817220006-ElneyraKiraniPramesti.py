n = int(input())
stock = {}

for _ in range(n):
    name, qty = input().split()
    stock[name] = int(qty)

search = input()

for name, qty in stock.items():
    print(f"{name} : {qty}")

if search in stock:
    print(f"Stok {search} saat ini : {stock[search]}")
else:
    print(f"Barang {search} tidak ada di gudang")