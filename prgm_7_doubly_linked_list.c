/* Program 7: Doubly Linked List - create, insert to the left of a node,
   delete a node by value, display */
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};
struct node *head = NULL;

void create(int x)
{
    struct node *newnode, *temp;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->prev = NULL;
    newnode->next = NULL;
    if (head == NULL)
        head = newnode;
    else
    {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
        newnode->prev = temp;
    }
}

void insert_left(int key, int x)
{
    struct node *temp = head, *newnode;
    while (temp != NULL && temp->data != key)
        temp = temp->next;
    if (temp == NULL)
    {
        printf("Node %d not found\n", key);
        return;
    }
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = temp;
    newnode->prev = temp->prev;
    if (temp->prev == NULL)         /* inserting before the first node */
        head = newnode;
    else
        temp->prev->next = newnode;
    temp->prev = newnode;
    printf("%d inserted to the left of %d\n", x, key);
}

void delete_node(int key)
{
    struct node *temp = head;
    while (temp != NULL && temp->data != key)
        temp = temp->next;
    if (temp == NULL)
    {
        printf("Node %d not found\n", key);
        return;
    }
    if (temp->prev == NULL)         /* first node */
        head = temp->next;
    else
        temp->prev->next = temp->next;
    if (temp->next != NULL)
        temp->next->prev = temp->prev;
    printf("%d deleted\n", key);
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
    printf("List: NULL <-> ");
    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice, x, key;
    while (1)
    {
        printf("\n1.Create (add at end)  2.Insert to left of a node  3.Delete a node  4.Display  5.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter value: ");
            scanf("%d", &x);
            create(x);
            break;
        case 2:
            printf("Enter the node value and the new value: ");
            scanf("%d %d", &key, &x);
            insert_left(key, x);
            break;
        case 3:
            printf("Enter the node value to delete: ");
            scanf("%d", &key);
            delete_node(key);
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
