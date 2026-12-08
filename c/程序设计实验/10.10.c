#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *in, *out;
    char name[32], target[32];
    float salary;
    int deleted = 0;

    if (scanf("%31s", target) != 1)
        return 1;

    in = fopen("wage", "r");
    if (in == NULL)
    {
        perror("wage");
        return 1;
    }

    out = fopen("wage_tmp", "w");
    if (out == NULL)
    {
        perror("wage_tmp");
        fclose(in);
        return 1;
    }

    while (fscanf(in, "%31s%f", name, &salary) == 2)
    {
        if (!deleted && strcmp(name, target) == 0)
        {
            deleted = 1;
            continue;
        }
        fprintf(out, "%s %.2f\n", name, salary);
    }

    fclose(in);
    fclose(out);

    if (!deleted)
    {
        remove("wage_tmp");
        printf("%s not found.\n", target);
        return 0;
    }

    if (remove("wage") != 0 ||
        rename("wage_tmp", "wage") != 0)
        return 1;

    printf("%s deleted.\n", target);
    return 0;
}