#include <stdio.h>

struct Student
{
    int num;
    char name[50];
    float score[3];
};

void print(struct Student a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d %s", a[i].num, a[i].name);
        for (int j = 0; j < 3; j++)
        {
            printf(" %.2f", a[i].score[j]);
        }
        printf("\n");
    }
}

int main()
{
    struct Student a[5];

    for (int i = 0; i < 5; i++)
    {
        scanf("%d %49s", &a[i].num, a[i].name);
        for (int j = 0; j < 3; j++)
        {
            scanf("%f", &a[i].score[j]);
        }
    }

    print(a, 5);
    return 0;
}