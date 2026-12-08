#include <stdio.h>

#define MAX 1000

int main(void)

{

    FILE *fa, *fb, *fc;

    char a[MAX], b[MAX];

    int na = 0, nb = 0, i = 0, j = 0, k, ch;

    char temp;

    fa = fopen("A", "r");

    fb = fopen("B", "r");

    if (fa == NULL || fb == NULL)
    {

        if (fa != NULL)
            fclose(fa);

        if (fb != NULL)
            fclose(fb);

        return 1;
    }

    while ((ch = fgetc(fa)) != EOF)
    {

        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
        {

            if (na == MAX)
                return 1;

            a[na++] = (char)ch;
        }
    }

    while ((ch = fgetc(fb)) != EOF)
    {

        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
        {

            if (nb == MAX)
                return 1;

            b[nb++] = (char)ch;
        }
    }

    fclose(fa);

    fclose(fb);

    for (k = 0; k < na - 1; k++)
    {

        for (i = 0; i < na - 1 - k; i++)
        {

            if (a[i] > a[i + 1])
            {

                temp = a[i];

                a[i] = a[i + 1];

                a[i + 1] = temp;
            }
        }
    }

    for (k = 0; k < nb - 1; k++)
    {

        for (j = 0; j < nb - 1 - k; j++)
        {

            if (b[j] > b[j + 1])
            {

                temp = b[j];

                b[j] = b[j + 1];

                b[j + 1] = temp;
            }
        }
    }

    i = 0;

    j = 0;

    fc = fopen("C", "w");

    if (fc == NULL)
        return 1;

    while (i < na && j < nb)
    {

        if (a[i] <= b[j])
            fputc(a[i++], fc);

        else
            fputc(b[j++], fc);
    }

    while (i < na)
        fputc(a[i++], fc);

    while (j < nb)
        fputc(b[j++], fc);

    fputc('\n', fc);

    if (fclose(fc) != 0)
        return 1;

    return 0;
}