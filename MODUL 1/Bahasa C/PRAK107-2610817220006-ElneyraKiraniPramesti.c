#include <stdio.h>

int main(){
    
    int side_a = 4;
    int side_b = 5;
    int side_c = 7;
    int Perimeter = 16;
    int land_price = 85000;

    printf("Diketahui:\n");
    printf("Panjang sisi segitiga berturut-turut adalah %d, %d, %d\n", side_a, side_b, side_c);
    printf("Keliling Tanah Pak Dengklek adalah %d\n", Perimeter);
    printf("Harga tanah Per Meter adalah %d\n", land_price);

    printf("Jawaban:\n");
    printf("Biaya yang diperlukan Pak Dengklek adalah Rp %d\n", Perimeter * land_price);
    return 0;
}