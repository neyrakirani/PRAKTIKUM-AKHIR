n = int(input())
cities = []

for _ in range(n):
    name, latitude , longitude = input().split()
    cities.append((name, float(latitude), float(longitude)))

for name, latitude, longitude in cities:
    print(f"{name} : lintang {latitude}, bujur {longitude}")

print("Tujuan pertama :", cities[0])