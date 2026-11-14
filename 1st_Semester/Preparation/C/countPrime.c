#include<stdio.h>
#define p printf
#define s scanf
int a[10],pri[5];
int prime(int*);
void main(){
    int pr[5], *prr, *pri;
    for(int i=0; i<10; i++){
        a[i]=i+1;
    }
    prr = &a[0];
    p("Primes are: ");
    // pri = prime(prr);
    for(pri=&pri[0];pri!=0; pri++){
        p("%d ", *pri);
    }
}
int prime(int *arr){
    int *prii, f=0, j=0;
    prii = &pri[0];
    for(arr=&a[0]; arr<=&a[9]; arr++){
        for(int i=2; i<*arr; i++){
            if(*arr%i==0){
                f=1;
                break;
            }
            else {
                pri[j]=*arr;
                j++;
            }
        }
    }
    pri[j]=0;
    return *prii;
}