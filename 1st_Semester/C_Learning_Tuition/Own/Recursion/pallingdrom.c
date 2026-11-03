#include<stdio.h>
#include<string.h>
int palli(int, int);
char x[20];
void main()
{
    gets(x);
    printf("%s", x);
    int check = palli(0, strlen(x)-1);
    if (check == 0) printf("\nNot");
    else printf("\nYes");
}
int palli(int i, int j)
{
    if (j<i)
        return 1;
    else
    {
        if(x[i] == x[j])
            palli(i+1, j-1);
        else
            return 0;
    }
}