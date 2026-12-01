#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int num;
    double score;
    struct Student *next;
};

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
    int n, num;
    double score;
    struct Student *head = NULL;

    if (scanf("%d", &n) != 1)
    {
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        scanf("%d%lf", &num, &score);
        head = insert(head, num, score);
    }

    scanf("%d%lf", &num, &score);
    head = insert(head, num, score);

    while (head != NULL)
    {
        struct Student *p = head;
        printf("%d %.2f\n", p->num, p->score);
        head = head->next;
        free(p);
    }

    return 0;
}