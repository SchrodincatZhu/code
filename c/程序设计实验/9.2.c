#include <stdio.h>

struct Date
{
    int year;
    int month;
    int day;
};

int days(int year, int month, int day)
{
    int monthDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
    {
        monthDays[1] = 29;
    }

    int sum = day;
    for (int i = 0; i < month - 1; i++)
    {
        sum += monthDays[i];
    }

    return sum;
}

int main()
{
    struct Date date;
    scanf("%d %d %d", &date.year, &date.month, &date.day);

    int sum = days(date.year, date.month, date.day);
    printf("%d\n", sum);
    return 0;
}