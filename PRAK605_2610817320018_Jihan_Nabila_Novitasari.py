n = int(input())

A = []
B = []

for i in range(n):
    baris = list(map(int, input().split()))
    A.append(baris)

for i in range(n):
    baris = list(map(int, input().split()))
    B.append(baris)

print("Matriks AXB")

for i in range(n):
    for j in range(n):
        hasil = 0
        for k in range(n):
            hasil += A[i][k] * B[k][j]
        print(hasil, end=" ")
    print()
