#include <stdio.h>
#include <time.h>

typedef struct {
    int year;
    int month;
    int day;
} Data;

int leap_year(int year) {
    return (year % 4 && year % 100 != 0) || (year % 400 == 0);
}

int days_in_months(int month, int year) {
    int day[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if(month == 2 && leap_year(year))
        return 29;

    return day[month - 1];
}

int validate_data(Data d) {
    if(d.year < 1 || d.month < 1 || d.month > 12)
        return 0;

    if(d.day < 1 || d.day > days_in_months(d.month, d.year))
        return 0;

    return 1;
}

Data current_data(void) {
    Data d;
    time_t now = time(NULL);
    struct tm *t = localtime(&now);

    d.year = t->tm_year + 1900;
    d.month = t->tm_mon + 1;
    d.day = t->tm_mday;

    return d;
}

int day_in_year(Data d) {
    int total = d.day;

    for(int i = 1; i < d.month; ++i) {
        total += days_in_months(i, d.year);
    }

    return total;
}

int main() {
    Data d = current_data();
    int day_of_the_year = day_in_year(d);
    int total_year = leap_year(d.year) ? 366 : 365;

    printf("Current data: %02d.%02d.%d.\n", d.day, d.month, d.year);
    printf("Is the %d day of the year.\n", day_of_the_year);
    printf("There are %d days left until the end of the year.\n", total_year - day_of_the_year);
    return 0;
}
