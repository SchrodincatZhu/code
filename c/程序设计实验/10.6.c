#include <stdio.h>
#define N 5

struct Student
{
    char id[20], name[32];
    float s1, s2, s3, avg;
};

int main(void)
{
    FILE *in, *out;
    struct Student a[N], temp;
    int i, j;

    in = fopen("stud", "r");
    if (in == NULL)
    {
        perror("stud");
        return 1;
    }

    for (i = 0; i < N; i++)
    {
        if (fscanf(in, "%19s%31s%f%f%f%f",
                   a[i].id, a[i].name,
                   &a[i].s1, &a[i].s2, &a[i].s3, &a[i].avg) != 6)
        {
            fclose(in);
            return 1;
        }
    }
    fclose(in);

    for (i = 0; i < N - 1; i++)
    {
        for (j = 0; j < N - 1 - i; j++)
        {
            if (a[j].avg < a[j + 1].avg)
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    out = fopen("stu_sort", "w");
    if (out == NULL)
    {
        perror("stu_sort");
        return 1;
    }

    for (i = 0; i < N; i++)
    {
        fprintf(out, "%s %s %.2f %.2f %.2f %.2f\n",
                a[i].id, a[i].name,
                a[i].s1, a[i].s2, a[i].s3, a[i].avg);
        printf("%s %s %.2f\n", a[i].id, a[i].name, a[i].avg);
    }

    fclose(out);
    return 0;
}