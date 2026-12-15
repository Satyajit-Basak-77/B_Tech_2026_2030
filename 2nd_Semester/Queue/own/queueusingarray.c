#include<stdio.h>
#include<stdlib.h>
#define max 5
#define p printf
#define s scanf
void enqueue();
void dequeue();
void peek();
int queue[max], f=-1, r=-1;
void main()
{
    int choice;
    p("1. Enqueue Data\n2. Dequeue Data\n3. Exit");
    while (1)
    {
        p("\nEnter choice: ");
        s("%d", &choice);
        switch (choice)
        {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            exit(1);
        default:
            p("Error! Try again...");
        }
    }
}
void enqueue()
{   if(f==-1)
        f=0;
    if(r == max-1)
    {
        p("Queue Overflow!!!");
        return;
    }
    else
    {
        p("Enter Data: ");
        s("%d", &queue[++r]);
        peek();
    }
}
void dequeue()
{
    if(f>r || r == -1)
    {
        p("Queue Underflow!!!");
        return;
    }
    else
    {
        p("Deleted: %d", queue[f++]);
        peek();
    }
}
void peek()
{   
    p("\nQueue is:\n");
    for(int i=f; i<=r; i++){
        printf("%d ", queue[i]);
    }
}