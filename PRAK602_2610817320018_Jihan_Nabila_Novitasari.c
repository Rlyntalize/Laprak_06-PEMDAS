#include <stdio.h>

int main() {
    int n;
    int angka[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &angka[i]);
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", angka[i] * (i + 1));
    }

    return 0;
}
