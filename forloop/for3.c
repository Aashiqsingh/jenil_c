#include<stdio.h>

void main()
{
    int i;

    for(i=1;i<=5;i++)
    {
        for(int j=i;j<5;j++)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
}

// 54321
//  5432
//   543
//    54
//     5