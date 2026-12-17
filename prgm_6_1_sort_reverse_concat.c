/* Program 6(a): Singly Linked List - sort, reverse and concatenate two lists */
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *insert_end(struct node *head, int x)
{
    struct node *newnode, *temp;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = NULL;
    if (head == NULL)
        return newnode;
    temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newnode;
    return head;
}

void display(struct node *head)
{
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

/* bubble sort - swaps the data of adjacent nodes */
void sort(struct node *head)
{
    struct node *p, *q;
    int t;
    for (p = head; p != NULL; p = p->next)
        for (q = p->next; q != NULL; q = q->next)
            if (p->data > q->data)
            {
                t = p->data;
                p->data = q->data;
                q->data = t;
            }
}

struct node *reverse(struct node *head)
{
    struct node *prev = NULL, *curr = head, *next;
    while (curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

struct node *concat(struct node *h1, struct node *h2)
{
    struct node *temp;
    if (h1 == NULL)
        return h2;
    temp = h1;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = h2;
    return h1;
}

int main()
{
    struct node *list1 = NULL, *list2 = NULL;
    int n, i, x;

    printf("Enter number of elements in list 1: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &x);
        list1 = insert_end(list1, x);
    }

    printf("Enter number of elements in list 2: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &x);
        list2 = insert_end(list2, x);
    }

    printf("\nList 1 original : ");
    display(list1);
    printf("List 2 original : ");
    display(list2);

    sort(list1);
    printf("\nList 1 sorted   : ");
    display(list1);

    list2 = reverse(list2);
    printf("List 2 reversed : ");
    display(list2);

    list1 = concat(list1, list2);
    printf("\nConcatenated list (list 1 + list 2): ");
    display(list1);
    return 0;
}
