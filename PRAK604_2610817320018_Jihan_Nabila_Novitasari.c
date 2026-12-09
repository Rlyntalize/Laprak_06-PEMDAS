#include <stdio.h>
#include <string.h>

int main() {
    char kode[100], pesan[100];
    int bintang = 0, pagar = 0;

    fgets(kode, sizeof(kode), stdin);
    fgets(pesan, sizeof(pesan), stdin);

    kode[strcspn(kode, "\r\n")] = '\0';
    pesan[strcspn(pesan, "\r\n")] = '\0';

    if (strlen(kode) != strlen(pesan)) {
        printf("Panjang kalimat berbeda, pesan palsu");
    } else {
        for (int i = 0; kode[i] != '\0'; i++) {
            if (kode[i] == ' ') {
                printf(" ");
            } else if (kode[i] == pesan[i]) {
                printf("*");
                bintang++;
            } else {
                printf("#");
                pagar++;
            }
        }

        printf("\n* = %d", bintang);
        printf("\n# = %d", pagar);

        if (bintang >= pagar) {
            printf("\nPesan Asli");
        } else {
            printf("\nPesan Palsu");
        }
    }

    return 0;
}
