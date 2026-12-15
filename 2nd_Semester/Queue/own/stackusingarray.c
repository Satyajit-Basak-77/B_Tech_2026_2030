#include <stdio.h>
#include <stdlib.h>
#define p printf
#define s scanf
#define max 5
int stack[max], top = -1;
void push();
void pop();
void peek();
void main()
{
    int choice;
    p("1. Push Data\n2. Pop Data\n3. Exit");
    while (1)
    {
        p("\nEnter choice: ");
        s("%d", &choice);
        switch (choice)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            exit(1);
        default:
            p("Error! Try again...");
        }
    }
}
void push()
{
    if (top == max - 1)
    {
        p("Stack Overflow!!!");
        return;
    }
    else
    {
        p("Enter data: ");
        s("%d", &stack[++top]);
    }
    peek();
}
void pop()
{
    if (top == -1)
    {
        p("Stack Underflow!!!");
        return;
    }
    else
        p("Deleted: %d\n", stack[top--]);
    peek();
}
void peek()
{
    if (top == -1)
    {
        p("Stack Underflow!!!");
        return;
    }
    else
    {
        p("Stack is: ");
        for (int i = 0; i <= top; i++)
        {
            printf("%d ", stack[i]);
        }
    }
}