#include <stdio.h>

int main() {
    float park_loop = 5;
    float mileage = 14;
    float phi = 3.14;

    printf("Diketahui:\n");
    printf("Pak Dengklek mengelilingi taman = %.f Putaran\n", park_loop);
    printf("Jarak tempuh Pak Dengklek = %.f Kilometer\n", mileage);

    printf("Jawaban:\n");
    printf("Jari-jari taman yang dikelilingi Pak Dengklek adalah  %.2f Kilometer\n", (mileage / park_loop) / (2 * phi));
    return 0;
}