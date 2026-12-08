#include <stdio.h>

int main(void)

{

    FILE *fp;

    int ch;

    fp = fopen("test", "w");

    if (fp == NULL)
        return 1;

    while ((ch = getchar()) != EOF && ch != '!')
    {

        if (ch >= 'a' && ch <= 'z')
            ch = ch - 'a' + 'A';

        if (putchar(ch) == EOF || fputc(ch, fp) == EOF)
        {

            fclose(fp);

            return 1;
        }
    }

    if (fclose(fp) != 0)
        return 1;

    return 0;
}