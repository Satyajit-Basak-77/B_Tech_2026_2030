#include<stdio.h>
void main()
{
    int n=10;
    int a[10]= {3, 4, 2, 6, 7, 5, 3, 2, 9, 10};
    int i, j, temp;
    for(i=0; i<n; i++){
        for(j=0; j<n; j++){
            if(a[j]>a[j+1]){
                temp = a[j+1];
                a[j+1] = a[j];
                a[j] = temp;
            }
        }
    }
    for(i=0; i<n; i++){
        printf("%d ", a[i]);
    }
}