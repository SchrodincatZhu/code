#include <stdio.h>

struct Date
{
    int year;
    int month;
    int day;
};

int main()
{
    struct Date date;
    int monthDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    scanf("%d %d %d", &date.year, &date.month, &date.day);

    if (date.year % 400 == 0 || (date.year % 4 == 0 && date.year % 100 != 0))
    {
        monthDays[1] = 29;
    }

    int sum = date.day;
    for (int i = 0; i < date.month - 1; i++)
    {
        sum += monthDays[i];
    }

    printf("%d\n", sum);
    return 0;
}