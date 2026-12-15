#include<stdio.h>
#include<math.h>
float power(float, float);
void main()
{   
    printf("Only Int power is allowed. ");
    float b = 4.5;
    float p = 2.0;
    printf("%.2f",power(b, p));
}

float power(float base, float powe)
{   
    float b = base;
    int p = (int) powe;
    float fp = powe - p;
    for(int i=1; i<p; i++)
    {
        base*=b;
    }

    // if(p>0 && p<1)
    // {
        
    // }
    // base = pow(base,powe);
    return base;
}