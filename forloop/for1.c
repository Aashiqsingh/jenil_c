#include<stdio.h>


void main()
{

    int i,j;

    // for(i=0;i<5;i++) // row
    // {
    //     for(j=0;j<5;j++) // col
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }

    // for(i=1;i<=5;i++) // row
    // {
    //     for(j=1;j<=5;j++) // col
    //     {
    //         printf("%d",j);
    //     }
    //     printf("\n");
    // }

    for(i=1;i<=5;i++) // row
    {
        for(j=1;j<=5;j++) // col
        {
            printf("%c",i+96);
        }
        printf("\n");
    }



    // for(i=0;i<5;i++)
    // {
    //     printf("*\n");
    // }

}