#include <stdio.h>

int main(void)
{
    FILE *in, *out;
    int ch;

    in = fopen("stu_insert", "r");
    if (in == NULL)
    {
        perror("stu_insert");
        return 1;
    }

    out = fopen("stu_sort", "w");
    if (out == NULL)
    {
        perror("stu_sort");
        fclose(in);
        return 1;
    }

    while ((ch = fgetc(in)) != EOF)
    {
        if (fputc(ch, out) == EOF)
        {
            fclose(in);
            fclose(out);
            return 1;
        }
    }

    fclose(in);
    fclose(out);
    printf("stu_insert copied to stu_sort.\n");
    return 0;
}