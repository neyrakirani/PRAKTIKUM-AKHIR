inputs = []
while len(inputs) < 2:
    inputs.extend(input().split())

radius, height = inputs
phi = 22.0 / 7.0
volume = phi * float(radius) ** 2 * float(height)
surface_area = 2 * phi * float(radius) * (float(radius) + float(height))
perimeter = 2 * phi * float(radius)
print(f"Volume: {volume:.2f}")
print(f"Surface Area: {surface_area:.2f}")
print(f"Perimeter: {perimeter:.2f}")