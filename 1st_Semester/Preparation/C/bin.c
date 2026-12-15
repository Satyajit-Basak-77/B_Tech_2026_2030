#include<stdio.h>
int bina(int);
void main()
{   
    int decim=4;
    printf("%d", bina(decim));
}

int bina(int n)
{
    int con = 0;
    while(n!=0)
    {
        con = con+n%2;
        n = n/2;
        con*=10;
    }
    // con/=10;

    return con;
}