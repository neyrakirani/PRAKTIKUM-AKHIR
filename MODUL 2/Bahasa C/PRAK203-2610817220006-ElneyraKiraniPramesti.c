#include <stdio.h>

int main() {
    double a, b, i, j, x, y;
    scanf("%lf %lf %lf %lf %lf %lf", &a, &b, &i, &j, &x, &y);

        double part1 = a - b;
        double part2 = i / j;
        double part3 = x + y;
        double result = part1 * part2 - part3;
        printf ("%.3lf", result);

    return 0;
}