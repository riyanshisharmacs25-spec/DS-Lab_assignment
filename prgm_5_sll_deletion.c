/* Program 5: Singly Linked List - deletion from beginning, end and given position */
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;

void insert_end(int x)
{
    struct node *newnode, *temp;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = NULL;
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

void delete_begin()
{
    struct node *temp;
    if (head == NULL)
    {
        printf("List is empty, cannot delete\n");
        return;
    }
    temp = head;
    head = head->next;
    printf("Deleted %d from beginning\n", temp->data);
    free(temp);
}

void delete_end()
{
    struct node *temp, *prev;
    if (head == NULL)
    {
        printf("List is empty, cannot delete\n");
        return;
    }
    if (head->next == NULL)         /* only one node */
    {
        printf("Deleted %d from end\n", head->data);
        free(head);
        head = NULL;
        return;
    }
    prev = head;
    temp = head->next;
    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    printf("Deleted %d from end\n", temp->data);
    free(temp);
}

void delete_pos(int pos)
{
    struct node *temp, *prev;
    int i;
    if (head == NULL)
    {
        printf("List is empty, cannot delete\n");
        return;
    }
    if (pos < 1)
    {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1)
    {
        delete_begin();
        return;
    }
    prev = head;
    temp = head->next;
    for (i = 2; i < pos && temp != NULL; i++)
    {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL)
    {
        printf("Position %d is out of range\n", pos);
        return;
    }
    prev->next = temp->next;
    printf("Deleted %d from position %d\n", temp->data, pos);
    free(temp);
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
        printf("\n1.Insert at end  2.Delete from beginning  3.Delete from end  4.Delete from position  5.Display  6.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter value: ");
            scanf("%d", &x);
            insert_end(x);
            break;
        case 2:
            delete_begin();
            break;
        case 3:
            delete_end();
            break;
        case 4:
            printf("Enter position: ");
            scanf("%d", &pos);
            delete_pos(pos);
            break;
        case 5:
            display();
            break;
        case 6:
            return 0;
        default:
            printf("Invalid choice\n");
        }
    }
}
