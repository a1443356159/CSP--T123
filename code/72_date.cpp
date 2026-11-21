#include <cstdio>
bool leap(int year) {
    return year % 400 == 0 || (year % 4 == 0 && year % 100 != 0);
}
int main() {
    int year, day; scanf("%d%d", &year, &day);
    int days[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (leap(year)) days[2] = 29;
    int month = 1;
    while (day > days[month]) {
        day -= days[month];
        month++;
    }
    printf("%d\n%d\n", month, day);
    return 0;
}
