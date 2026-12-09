#include <stdio.h>

int main() {
    int baris, kolom;
    int angka[100][100];

    scanf("%d %d", &baris, &kolom);

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            scanf("%d", &angka[i][j]);
        }
    }

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            printf("%d ", angka[i][j]);
        }
        printf("\n");
    }

    return 0;
}
