#include<stdio.h>
// fibbonacci series

void main()
{

    int i,a=0,b=1,c;

    printf("%d %d",a,b);
    i=1;
    while(i<=10)
    {
        c=a+b;
        printf(" %d",c);
        a=b;
        b=c;

        i++;
    }
    
}