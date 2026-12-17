/* Program 1: Stack operations (push, pop, display) using an array */
#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(int x)
{
    if (top == MAX - 1)
        printf("Stack Overflow: %d cannot be pushed\n", x);
    else
    {
        top++;
        stack[top] = x;
        printf("%d pushed onto stack\n", x);
    }
}

void pop()
{
    if (top == -1)
        printf("Stack Underflow: nothing to pop\n");
    else
    {
        printf("%d popped from stack\n", stack[top]);
        top--;
    }
}

void display()
{
    int i;
    if (top == -1)
        printf("Stack is empty\n");
    else
    {
        printf("Stack elements (top to bottom):\n");
        for (i = top; i >= 0; i--)
            printf("%d\n", stack[i]);
    }
}

int main()
{
    int choice, x;
    while (1)
    {
        printf("\n1.Push  2.Pop  3.Display  4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter element to push: ");
            scanf("%d", &x);
            push(x);
            break;
        case 2:
            pop();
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
