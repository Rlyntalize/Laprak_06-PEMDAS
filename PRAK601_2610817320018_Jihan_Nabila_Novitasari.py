ukuran = input().split()

baris = int(ukuran[0])
kolom = int(ukuran[1])

angka = input().split()

index = 0

for i in range(baris):
    for j in range(kolom):
        print(angka[index], end=" ")
        index += 1
    print()
