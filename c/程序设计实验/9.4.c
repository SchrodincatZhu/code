#include <stdio.h>

struct Student
{
    int num;
    char name[50];
    float score[3];
};

void input(struct Student a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        scanf("%d %49s", &a[i].num, a[i].name);
        for (int j = 0; j < 3; j++)
        {
            scanf("%f", &a[i].score[j]);
        }
    }
}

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

    input(a, 5);
    print(a, 5);
    return 0;
}