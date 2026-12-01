#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int num;
    char name[32];
    struct Student *next;
};

struct Student *creat(int n)
{
    struct Student *head = NULL;
    struct Student *tail = NULL;

    for (int i = 0; i < n; i++)
    {
        struct Student *p = malloc(sizeof(struct Student));
        if (p == NULL)
        {
            exit(1);
        }

        scanf("%d%31s", &p->num, p->name);
        p->next = NULL;

        if (head == NULL)
        {
            head = p;
        }
        else
        {
            tail->next = p;
        }
        tail = p;
    }

    return head;
}

struct Student *del(struct Student *a, struct Student *b)
{
    struct Student *p = a;
    struct Student *q = NULL;

    while (p != NULL)
    {
        struct Student *r = b;
        while (r != NULL && r->num != p->num)
        {
            r = r->next;
        }

        if (r != NULL)
        {
            struct Student *t = p;
            p = p->next;

            if (q == NULL)
            {
                a = p;
            }
            else
            {
                q->next = p;
            }

            free(t);
        }
        else
        {
            q = p;
            p = p->next;
        }
    }

    return a;
}

int main()
{
    int n, m;
    if (scanf("%d%d", &n, &m) != 2)
    {
        return 0;
    }

    struct Student *a = creat(n);
    struct Student *b = creat(m);
    a = del(a, b);

    while (a != NULL)
    {
        struct Student *p = a;
        printf("%d %s\n", p->num, p->name);
        a = a->next;
        free(p);
    }

    while (b != NULL)
    {
        struct Student *p = b;
        b = b->next;
        free(p);
    }

    return 0;
}