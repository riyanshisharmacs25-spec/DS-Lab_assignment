/* Program 4: Singly Linked List - insertion at beginning, end and given position */
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;

struct node *getnode(int x)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = NULL;
    return newnode;
}

void insert_begin(int x)
{
    struct node *newnode = getnode(x);
    newnode->next = head;
    head = newnode;
}

void insert_end(int x)
{
    struct node *newnode = getnode(x), *temp;
    if (head == NULL)
        head = newnode;
    else
    {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
    }
}

void insert_pos(int x, int pos)
{
    struct node *newnode, *temp = head;
    int i;
    if (pos < 1)
    {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1)
    {
        insert_begin(x);
        return;
    }
    for (i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;
    if (temp == NULL)
    {
        printf("Position %d is out of range\n", pos);
        return;
    }
    newnode = getnode(x);
    newnode->next = temp->next;
    temp->next = newnode;
}

void display()
{
    struct node *temp = head;
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    printf("List: ");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice, x, pos;
    while (1)
    {
        printf("\n1.Insert at beginning  2.Insert at end  3.Insert at position  4.Display  5.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter value: ");
            scanf("%d", &x);
            insert_begin(x);
            break;
        case 2:
            printf("Enter value: ");
            scanf("%d", &x);
            insert_end(x);
            break;
        case 3:
            printf("Enter value and position: ");
            scanf("%d %d", &x, &pos);
            insert_pos(x, pos);
            break;
        case 4:
            display();
            break;
        case 5:
            return 0;
        default:
            printf("Invalid choice\n");
        }
    }
}
