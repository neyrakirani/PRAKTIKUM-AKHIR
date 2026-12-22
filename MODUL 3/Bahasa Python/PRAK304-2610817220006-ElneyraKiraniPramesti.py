a = int(input())
if a == 0:
    print("Nol")
elif a >= 1 and a <= 9:
    print("Satuan")
elif a >= 11 and a <= 19:
    print("Belasan")
elif a >= 10 and a < 100:
    print("Puluhan")
else:
    print("Anda Menginput Melebihi Limit Bilangan")