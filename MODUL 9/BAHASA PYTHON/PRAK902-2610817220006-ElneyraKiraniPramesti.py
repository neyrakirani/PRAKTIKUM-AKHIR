input_scores = input().split()
scores = []

for score in input_scores:
    scores.append(int(score))

scores.sort()

average = sum(scores) / len(scores)

print("Nilai urut :", scores)
print("Tertinggi :", max(scores))
print("Terendah :", min(scores))
print(f"Rata-rata : {average:.2f}")