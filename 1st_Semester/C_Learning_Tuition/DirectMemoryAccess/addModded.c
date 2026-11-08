#include <stdio.h>
#define p printf;
void main(int argc, char *argv[])
{
    long s=0;
    int l=argc-1;
    for(int i=1; i<=l; i++) {
        s+= (long)atoi(argv[i]);
    }
    printf("sum is = %ld", s);
}