#include<stdio.h>

void main()
{
    int num,rem,rev=0;
    printf("Enter a number: ");
    scanf("%d", &num);

    int temp = num;

    while(num>0)
    {
        rem = num%10;
        rev = rev*10 + rem;
        num = num/10;
    }

    if(temp == rev)
    {
        printf("The number is a palindrome");
    }
    else{
        printf("The number is not a palindrome");
    }
}

// armstrong : 153 = 1 + 5 + 3
            //       1 + 125 + 27