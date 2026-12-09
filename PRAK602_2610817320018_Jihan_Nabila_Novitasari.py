n = int(input())

angka = input().split()

for i in range(n):
    hasil = int(angka[i]) * (i + 1)
    print(hasil, end=" ")
