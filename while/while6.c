#include<stdio.h>

void main()
{
    int num,rem,sum=0;

    printf("Enter a number: ");
    scanf("%d", &num);//153

    int temp=num;

    while(num != 0)
    {
        rem = num % 10;
        sum = sum + (rem*rem*rem);
        num = num / 10;
    }

    if(temp == sum)
    {
        printf("The number is Armstrong");
    }
    else{
        printf("The number is not Armstrong");
    }
}

// 0 1 1 2 3 5 8 13 21