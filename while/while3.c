#include<stdio.h>
// sum of digit

void main()
{
    int num,sum=0,rem;
    printf("Enter a number: ");
    scanf("%d",&num);//123

    while(num>0)
    {
        rem = num % 10;
        sum = sum + rem;
        num /= 10;
    }
    printf("Sum of digit is: %d",sum);
}