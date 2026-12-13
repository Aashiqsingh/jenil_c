#include<stdio.h>

void main()
{
    int num,rem,rev=0;

    printf("Enter a number: ");
    scanf("%d", &num);//123

    while(num!=0)
    {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
    }
    printf("Reverse of the number is: %d",rev);
}

// 151 : 151