#include<stdio.h>
void main()
{
    int num,count=0;

    printf("Enter a number: ");
    scanf("%d", &num);//123

    while(num != 0)
    {
        count++;
        num = num / 10;
    }
    printf("count = %d",count);
}