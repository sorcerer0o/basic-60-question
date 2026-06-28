#include <stdio.h>

int is_leap_year(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
int days_in_month(int month, int year) {
    if (month == 2)
        return 28 + is_leap_year(year);
    return 30 + ((month % 2) ^ (month > 7));
}

const char *day_of_week(int day, int month, int year) {
    if (month < 3) {
        month += 12;
        year--;
    }
    int k = year % 100;
    int j = year / 100;
    int f = day + (13 * (month + 1)) / 5 + k + k / 4 + j / 4 - 2 * j;
    int index = (f % 7 + 7) % 7; // Ensure non-negative
    return (const char *[]){"Saturday", "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday"}[index];
}

void next_second(int *day, int *month, int *year, int *hour, int *minute, int *second) {
    (*second)++;
    if (*second == 60) {
        *second = 0;
        (*minute)++;
        if (*minute == 60) {
            *minute = 0;
            (*hour)++;
            if (*hour == 24) {
                *hour = 0;
                (*day)++;
                if (*day > days_in_month(*month, *year)) {
                    *day = 1;
                    (*month)++;
                    if (*month == 13) {
                        *month = 1;
                        (*year)++;
                    }
                }
            }
        }
    }
}

int main() {
    int year, month, day, hour, minute, second;
    printf("Enter date and time (YYYY MM DD HH MM SS): ");
    scanf("%d %d %d %d %d %d", &year, &month, &day, &hour, &minute, &second);
    printf("Current date and time: %04d-%02d-%02d %02d:%02d:%02d (%s)\n", year, month, day, hour, minute, second, day_of_week(day, month, year));
    next_second(&day, &month, &year, &hour, &minute, &second);
    printf("Next second: %04d-%02d-%02d %02d:%02d:%02d (%s)\n", year, month, day, hour, minute, second, day_of_week(day, month, year));
    return 0;   
}