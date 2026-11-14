#include<stdio.h>
void main(){
    int n;
    scanf("%d", &n);
    if (n%3==0 && n%5==0){
        printf("FizzBuzz");
    } else if(n%3==0) {
        printf("Fizz");
    } else if (n%5==0) {
        printf("Buzz");
    } else {
        printf("None");
    }
}