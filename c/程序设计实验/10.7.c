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
    struct Student a[N + 1], new_student;
    int i, pos;

    in = fopen("stu_sort", "r");
    if (in == NULL)
    {
        perror("stu_sort");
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

    if (scanf("%19s%31s%f%f%f",
              new_student.id, new_student.name,
              &new_student.s1, &new_student.s2,
              &new_student.s3) != 5)
        return 1;

    new_student.avg =
        (new_student.s1 + new_student.s2 + new_student.s3) / 3;

    pos = 0;
    while (pos < N && a[pos].avg >= new_student.avg)
        pos++;

    for (i = N; i > pos; i--)
        a[i] = a[i - 1];
    a[pos] = new_student;

    out = fopen("stu_insert", "w");
    if (out == NULL)
    {
        perror("stu_insert");
        return 1;
    }

    for (i = 0; i < N + 1; i++)
    {
        fprintf(out, "%s %s %.2f %.2f %.2f %.2f\n",
                a[i].id, a[i].name,
                a[i].s1, a[i].s2, a[i].s3, a[i].avg);
        printf("%s %s %.2f\n", a[i].id, a[i].name, a[i].avg);
    }

    fclose(out);
    return 0;
}