inputs = []
while len(inputs) < 6:
    inputs.extend(input().split())

a, b, i, j, x, y = inputs

part1 = float(a) - float(b)
part2 = float(i) / float(j)
part3 = float(x) + float(y)
result = part1 * part2 - part3

print(f"{result:.3f}")