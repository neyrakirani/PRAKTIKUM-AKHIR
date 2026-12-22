#include <stdio.h>
#include <math.h>

int main() {
    float base = 5;
    float height = 12;

    printf("Diketahui:\n");
    printf("Alas = %.f cm\n", base);
    printf("Tinggi = %.f cm\n", height);
    printf(" \n");
    printf("Jawaban:\n");
    printf("sisi A = %.f cm\n", height);
    printf("sisi B = %.f cm\n", sqrt((base * base) + (height * height)));
    printf("sisi C = %.f cm\n", base);
    printf("Keliling = %.f cm\n", base + height + sqrt((base * base) + (height * height)));
    printf("Luas = %.f cm\n", (base * height) / 2);
    return 0;
}