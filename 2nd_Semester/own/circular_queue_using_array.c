#include <stdio.h>
#include<stdlib.h>
#define p printf
#define s scanf
#define max 5
int cq[max], f = -1, r = -1;
void enqueue();
void dequeue();
void peek();
void main()
{
    int ch;
    p("1. Enqueue\n2. Dequeue\n3. Peek\n4. Exit");
    while (1)
    {
        p("\nEnter choice: ");
        s("%d", &ch);
        switch (ch)
        {
        case 1:
            enqueue();
            break;
        case 2:
            dequeue();
            break;
        case 3:
            peek();
            break;
        case 4:
            exit(1);
        default:
            p("Error! Try again...");
        }
    }
}

void enqueue()
{
    if (f == -1)
        f = 0;
    else if ((f == 0 && r == max - 1) || (f == r + 1))
    {
        p("\nQueue Overflow");
        return;
    }

    if (r == max - 1)
    {
        r = 0;
        s("%d", &cq[r]);
    }
    else
        s("%d", &cq[++r]);
    peek();
}

void dequeue()
{
    if (f == -1)
    {
        p("\nQueue Underflow");
        return;
    }
    p("Deleted: %d", cq[f]);
    if (f==r)
    {
        f=-1;
        r=-1;
    }
    else if(f==max - 1)
    {
        f=0;
    }
    else 
        f++;
    peek();
}

void peek()
{
    if (f == -1)
    {
        p("\nQueue Underflow");
        return;
    }
    else
    {
        int i = f;
        p("\nQueue is: ");
        while (1)
        {
            printf("%d ", cq[i]);
            if (i == r)
                break;
            i = (i + 1) % max;
        }
    }
}