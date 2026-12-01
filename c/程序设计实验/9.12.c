#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int num;
    char name[32];
    char sex[8];
    int age;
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

        scanf("%d%31s%7s%d", &p->num, p->name, p->sex, &p->age);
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

struct Student *del(struct Student *head, int age)
{
    struct Student *p = head;
    struct Student *q = NULL;

    while (p != NULL)
    {
        if (p->age == age)
        {
            struct Student *t = p;
            p = p->next;

            if (q == NULL)
            {
                head = p;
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

    return head;
}

int main()
{
    int n, age;
    if (scanf("%d", &n) != 1)
    {
        return 0;
    }

    struct Student *head = creat(n);
    scanf("%d", &age);
    head = del(head, age);

    while (head != NULL)
    {
        struct Student *p = head;
        printf("%d %s %s %d\n", p->num, p->name, p->sex, p->age);
        head = head->next;
        free(p);
    }

    return 0;
}