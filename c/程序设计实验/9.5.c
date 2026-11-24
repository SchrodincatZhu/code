#include <stdio.h>

struct Student
{
    int num;
    char name[50];
    float score[3];
    float average;
};

int main()
{
    struct Student a[10];
    float courseSum[3] = {0};
    int maxIndex = 0;

    for (int i = 0; i < 10; i++)
    {
        scanf("%d %49s", &a[i].num, a[i].name);

        float sum = 0;
        for (int j = 0; j < 3; j++)
        {
            scanf("%f", &a[i].score[j]);
            courseSum[j] += a[i].score[j];
            sum += a[i].score[j];
        }

        a[i].average = sum / 3;
        if (a[i].average > a[maxIndex].average)
        {
            maxIndex = i;
        }
    }

    printf("%.2f %.2f %.2f\n", courseSum[0] / 10, courseSum[1] / 10, courseSum[2] / 10);

    printf("%d %s", a[maxIndex].num, a[maxIndex].name);
    for (int j = 0; j < 3; j++)
    {
        printf(" %.2f", a[maxIndex].score[j]);
    }
    printf(" %.2f\n", a[maxIndex].average);

    return 0;
}