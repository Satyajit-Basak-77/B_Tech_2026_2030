#include<stdio.h>
void main()
{
    int n,i,seq=1;
    printf("Enter how many number you want: ");
    scanf("%d", &n);
    int a[n];

    for(i=0; i<n; i++, seq++)
    {
        printf("Enter ");
        printf("%d", seq);
        printf(" Number: ");
        scanf("%d", &a[i]);
    }

    int min= a[0];
    printf("Array List: ");
    for(i=0; i<n; i++){
        printf("%d ", a[i]);
        if(a[i]<min) 
            min = a[i];
    }

    printf("\nMinimum is: %d", min);
}