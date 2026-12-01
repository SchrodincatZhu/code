#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int num;
    double score;
    struct Student *next;
};

struct Student *creat()
{
    int n;
    struct Student *head = NULL;
    struct Student *tail = NULL;

    if (scanf("%d", &n) != 1)
    {
        exit(0);
    }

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

void print(struct Student *head)
{
    for (struct Student *p = head; p != NULL; p = p->next)
    {
        printf("%d %.2f\n", p->num, p->score);
    }
}

struct Student *del(struct Student *head, int num)
{
    struct Student *p = head;
    struct Student *q = NULL;

    while (p != NULL && p->num != num)
    {
        q = p;
        p = p->next;
    }

    if (p == NULL)
    {
        return head;
    }

    if (q == NULL)
    {
        head = p->next;
    }
    else
    {
        q->next = p->next;
    }

    free(p);
    return head;
}

struct Student *insert(struct Student *head, int num, double score)
{
    struct Student *p = malloc(sizeof(struct Student));
    if (p == NULL)
    {
        exit(1);
    }

    p->num = num;
    p->score = score;

    if (head == NULL || num < head->num)
    {
        p->next = head;
        return p;
    }

    struct Student *q = head;
    while (q->next != NULL && q->next->num <= num)
    {
        q = q->next;
    }

    p->next = q->next;
    q->next = p;
    return head;
}

int main()
{
    struct Student *head = creat();

    printf("Before:\n");
    print(head);

    head = del(head, 102);
    head = insert(head, 104, 88.5);

    printf("After:\n");
    print(head);

    while (head != NULL)
    {
        struct Student *p = head;
        head = head->next;
        free(p);
    }

    return 0;
}