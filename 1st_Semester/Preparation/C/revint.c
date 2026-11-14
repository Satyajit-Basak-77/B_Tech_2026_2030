#include<stdio.h>
#define p printf
#define s scanf
int rev(int);
void main(){
    int n;
    p("Enter: ");
    s("%d", &n);
    if (n==rev(n))
        p("pallingdrome\n");
    p("reversed = %d", rev(n));
}

int rev(int n){
    int rem=0, s=0;
    while (n!=0){
        rem= n%10;
        n= n/10;
        s=s*10+rem;
    }
    return s;
}