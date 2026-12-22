#include <stdio.h>

int main() {
    float radius, height;
    scanf("%f %f", &radius, &height);

    float phi = 22.0 / 7.0;
    float volume = phi * radius * radius * height;
    float surface_area = 2 * phi * radius * (radius + height);
    float Perimeter = 2 * phi * radius;
    printf("Volume= %.2f\n", volume);
    printf("Luas= %.2f\n", surface_area);
    printf("Keliling= %.2f\n", Perimeter);
    return 0;
}