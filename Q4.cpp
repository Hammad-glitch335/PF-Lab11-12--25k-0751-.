#include <stdio.h>
#include <time.h>

struct date {
    int day;
    int month;
    int year;
};

int main() {
    struct date t1, t2;

    printf("Enter t1 Day Month Year: ");
    scanf("%d %d %d", &t1.day, &t1.month, &t1.year);

    printf("Enter t2 Day Month Year: ");
    scanf("%d %d %d", &t2.day, &t2.month, &t2.year);

    struct tm tm1 = {0}, tm2 = {0};
    tm1.tm_mday = t1.day;
    tm1.tm_mon  = t1.month - 1; // months are 0-11
    tm1.tm_year = t1.year - 1900; // years since 1900

    tm2.tm_mday = t2.day;
    tm2.tm_mon  = t2.month - 1;
    tm2.tm_year = t2.year - 1900;

    time_t time1 = mktime(&tm1);
    time_t time2 = mktime(&tm2);

    double diff = difftime(time2, time1); // difference in seconds
    int days = diff / (60 * 60 * 24);

    printf("Difference: %d days\n", days);

    return 0;
}

