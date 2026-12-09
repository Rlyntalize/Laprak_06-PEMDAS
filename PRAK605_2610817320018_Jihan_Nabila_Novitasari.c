#include <stdio.h>

int main() {
    int n;
    int A[100][100], B[100][100], hasil[100][100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    printf("Matriks AXB\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            hasil[i][j] = 0;

            for (int k = 0; k < n; k++) {
                hasil[i][j] += A[i][k] * B[k][j];
            }

            printf("%d ", hasil[i][j]);
        }
        printf("\n");
    }

    return 0;
}
