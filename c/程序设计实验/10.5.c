#include <stdio.h>

#define N 5

int main(void)

{

    FILE *fp;

    char id[20], name[32];

    float s1, s2, s3, avg;

    int i;

    fp = fopen("stud", "w");

    if (fp == NULL)
        return 1;

    for (i = 0; i < N; i++)
    {

        if (scanf("%19s%31s%f%f%f", id, name, &s1, &s2, &s3) != 5)
        {

            fclose(fp);

            return 1;
        }

        avg = (s1 + s2 + s3) / 3;

        fprintf(fp, "%s %s %.2f %.2f %.2f %.2f\n", id, name, s1, s2, s3, avg);

        printf("%s %s %.2f\n", id, name, avg);
    }

    if (fclose(fp) != 0)
        return 1;

    return 0;
}