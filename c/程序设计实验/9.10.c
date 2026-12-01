#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int num;
    double score;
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

        scanf("%d%lf", &p->num, &p->score);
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

struct Student *merge(struct Student *a, struct Student *b)
{
    if (a == NULL)
    {
        a = b;
    }
    else
    {
        struct Student *p = a;
        while (p->next != NULL)
        {
            p = p->next;
        }
        p->next = b;
    }

    struct Student *head = NULL;

    while (a != NULL)
    {
        struct Student *p = a;
        a = a->next;

        if (head == NULL || p->num < head->num)
        {
            p->next = head;
            head = p;
        }
        else
        {
            struct Student *q = head;
            while (q->next != NULL && q->next->num <= p->num)
            {
                q = q->next;
            }

            p->next = q->next;
            q->next = p;
        }
    }

    return head;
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
    struct Student *head = merge(a, b);

    while (head != NULL)
    {
        struct Student *p = head;
        printf("%d %.2f\n", p->num, p->score);
        head = head->next;
        free(p);
    }

    return 0;
}