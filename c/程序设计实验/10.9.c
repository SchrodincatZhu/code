#include <stdio.h>

int main(void)
{
    FILE *in, *out;
    char name[32], id[20], gender[8];
    char address[64], health[32], education[32];
    int age, count = 0;
    float salary;

    in = fopen("employee", "r");
    if (in == NULL)
    {
        perror("employee");
        return 1;
    }

    out = fopen("wage", "w");
    if (out == NULL)
    {
        perror("wage");
        fclose(in);
        return 1;
    }

    while (fscanf(in, "%31s%19s%7s%d%63s%f%31s%31s",
                  name, id, gender, &age, address,
                  &salary, health, education) == 8)
    {
        fprintf(out, "%s %.2f\n", name, salary);
        printf("%s %.2f\n", name, salary);
        count++;
    }

    fclose(in);
    fclose(out);
    return count == 0;
}