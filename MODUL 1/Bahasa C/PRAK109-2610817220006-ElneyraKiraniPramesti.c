#include <stdio.h>

int main() {
    int YuZhong_troops = 958730;
    int hero = 5;

    printf("Jumlah pasukan yang dibawa Yu Zhong = %d\n", YuZhong_troops);
    printf("Jumlah pahlawan = %d\n", hero);
    printf("Jumlah pasukan yang harus dikalahkan setiap pahlawan adalah %.d pasukan\n", (YuZhong_troops / hero));
}