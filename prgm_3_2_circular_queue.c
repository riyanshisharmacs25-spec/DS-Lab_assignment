/* Program 3(b): Circular Queue using an array (insert, delete, display) */
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert(int x)
{
    if ((rear + 1) % MAX == front)
        printf("Circular Queue Overflow: %d cannot be inserted\n", x);
    else
    {
        if (front == -1)
            front = 0;
        rear = (rear + 1) % MAX;
        queue[rear] = x;
        printf("%d inserted into circular queue\n", x);
    }
}

void delete()
{
    if (front == -1)
        printf("Circular Queue Underflow: nothing to delete\n");
    else
    {
        printf("%d deleted from circular queue\n", queue[front]);
        if (front == rear)          /* last element removed */
            front = rear = -1;
        else
            front = (front + 1) % MAX;
    }
}

void display()
{
    int i;
    if (front == -1)
        printf("Circular Queue is empty\n");
    else
    {
        printf("Circular Queue elements: ");
        i = front;
        while (i != rear)
        {
            printf("%d ", queue[i]);
            i = (i + 1) % MAX;
        }
        printf("%d\n", queue[rear]);
    }
}

int main()
{
    int choice, x;
    while (1)
    {
        printf("\n1.Insert  2.Delete  3.Display  4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter element to insert: ");
            scanf("%d", &x);
            insert(x);
            break;
        case 2:
            delete();
            break;
        case 3:
            display();
            break;
        case 4:
            return 0;
        default:
            printf("Invalid choice\n");
        }
    }
}
