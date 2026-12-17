/* Program 6(b): Stack and Queue using a Singly Linked List */
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;                    /* stack top      */
struct node *front = NULL, *rear = NULL;    /* queue front/rear */

/* ---------- Stack ---------- */
void push(int x)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = top;
    top = newnode;
    printf("%d pushed onto stack\n", x);
}

void pop()
{
    struct node *temp;
    if (top == NULL)
    {
        printf("Stack Underflow\n");
        return;
    }
    temp = top;
    top = top->next;
    printf("%d popped from stack\n", temp->data);
    free(temp);
}

void display_stack()
{
    struct node *temp = top;
    if (top == NULL)
    {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack (top to bottom): ");
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

/* ---------- Queue ---------- */
void enqueue(int x)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = NULL;
    if (rear == NULL)
        front = rear = newnode;
    else
    {
        rear->next = newnode;
        rear = newnode;
    }
    printf("%d inserted into queue\n", x);
}

void dequeue()
{
    struct node *temp;
    if (front == NULL)
    {
        printf("Queue Underflow\n");
        return;
    }
    temp = front;
    front = front->next;
    if (front == NULL)
        rear = NULL;
    printf("%d deleted from queue\n", temp->data);
    free(temp);
}

void display_queue()
{
    struct node *temp = front;
    if (front == NULL)
    {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue (front to rear): ");
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    int choice, x;
    while (1)
    {
        printf("\n1.Push  2.Pop  3.Display stack\n");
        printf("4.Enqueue  5.Dequeue  6.Display queue  7.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter element: ");
            scanf("%d", &x);
            push(x);
            break;
        case 2:
            pop();
            break;
        case 3:
            display_stack();
            break;
        case 4:
            printf("Enter element: ");
            scanf("%d", &x);
            enqueue(x);
            break;
        case 5:
            dequeue();
            break;
        case 6:
            display_queue();
            break;
        case 7:
            return 0;
        default:
            printf("Invalid choice\n");
        }
    }
}
