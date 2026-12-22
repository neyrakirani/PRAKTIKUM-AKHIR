#include <stdio.h>

int main() {
    float first;
    float second;

    printf("Masukkan Nilai Pertama: ");
    scanf("%f", &first);
    printf("Masukkan Nilai Kedua: ");
    scanf("%f", &second);

    printf("\nHasil dari penjumlahan nilai pertama \"%.2f\" dan nilai kedua \"%.1f\" adalah: \"%.2f\"\n", first, second, first + second);

    return 0;
}