#include <stdio.h>
#include <stdlib.h>
#define max 5
#define p printf
#define s scanf
int pq[max], f = -1, r = -1, data;
void enqueue(int);
void dequeue();
void peek();
void main()
{
    int ch;
    p("1. Enqueue data\n2. Dequeue data\n3. Exit\n");
    while (1)
    {   
        p("\nEnter: ");
        s("%d", &ch);
        switch (ch)
        {
        case 1:
            p("Enter data: ");
            s("%d", &data);
            enqueue(data);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            exit(1);
        default:
            p("422 Unprocessable Entity. Code execution unseccesfull.");
            break;
        }
    }
}
void enqueue(int data)
{
    if (f == -1)
    {
        f = 0;
    }
    else if (r == max - 1)
    {
        p("Queue Overflow!!!");
        return;
    }
    pq[++r] = data;
    if (r == 0){
        p("%d ", pq[r]);
        return;
    }
    else
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < r; j++)
            {
                if (pq[j] > pq[j + 1])
                {
                    int te = pq[j + 1];
                    pq[j + 1] = pq[j];
                    pq[j] = te;
                }
            }
        }
    peek();
}
void dequeue(){
    if(f==-1){
        p("\nQueue Underflow!!!");
        return;
    }
    p("Deleted: %d", pq[f]);
    for(int i=f; i<r; i++){
        pq[i] = pq[i+1];
    }
    pq[r--]=0;
    if(pq[0] == 0){
        r=-1;
        f=-1;
    }
    peek();
}

void peek(){
    if(f==-1){
        p("\nQueue Underflow!!!\n");
        return;
    }
    p("\nQueue is: ");
    for(int i=f; i<=r; i++)
    {
        printf("%d ", pq[i]);
    }
}