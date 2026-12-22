#include <stdio.h>
#include <math.h>

int main() {
    float A, B;
    scanf("%f %f", &A, &B);

    float base = sqrt(pow(B, 2) - pow(A, 2));
    float height = A;
    float Perimeter = base + height + B;
    float area = (base * height) / 2;

    printf("Alas= %.0f cm\n", base);
    printf("Tinggi= %.0f cm\n", height);
    printf("Keliling= %.0f cm\n", Perimeter);
    printf("Luas= %.0f cm^2\n", area);
    return 0;
}