import math

inputs = []
while len(inputs) < 2:
    inputs.extend(input().split())

A, B = inputs
base = math.sqrt(pow(float(B), 2) - pow(float(A), 2))
height = float(A)
Perimeter = height + float(B) + base
area = 0.5 * base * height

print(f"Alas= {base:.0f} cm")
print(f"Tinggi= {height:.0f} cm")
print(f"Keliling= {Perimeter:.0f} cm")
print(f"Luas= {area:.0f} cm^2")
