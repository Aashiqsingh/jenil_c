#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void main()
{
    int otp;


    srand(time(0));
    otp = rand()%9000 + 1000;
    printf("Your OTP is %d",otp);
}