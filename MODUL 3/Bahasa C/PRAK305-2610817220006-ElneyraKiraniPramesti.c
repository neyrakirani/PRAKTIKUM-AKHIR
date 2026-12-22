#include <stdio.h>

int main() {
    int total_second;
    scanf("%d", &total_second);

    int day = total_second / 86400;
    int remaining_seconds = total_second % 86400;
    int hour = remaining_seconds / 3600;
    remaining_seconds %= 3600;
    int minute = remaining_seconds / 60;
    int second = remaining_seconds % 60;

    if (day > 0) {
        printf("%d hari %02d:%02d:%02d\n", day, hour, minute, second);
    } else {
        printf("%02d:%02d:%02d\n", hour, minute, second);
    }
    return 0;
}