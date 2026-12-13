#include<stdio.h>

void main()
{

    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5;j++)
        {
            if(i==1 || j==1 || i==5 || j==5)
            {
                printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}

// *
// **
// ***
// ****
// *****

// 1
// 22
// 333
// 4444
// 55555

// 1
// 12
// 123
// 12345
// 12345

// A
// AB
// ABC
// ABCD
// ABCDE

// ABCDE
// 12345
// ABCDE
// 12345
// ABCDE

// A2C4E
// A2C4E
// A2C4E
// A2C4E
// A2C4E

// 54321
// 54321
// 54321
// 54321
// 54321

// EDCBA
// EDCBA
// EDCBA
// EDCBA
// EDCBA

// edcba
// edcba
// edcba
// edcba
// edcba

// EDCBA
// 12345
// EDCBA
// 12345
// EDCBA

// A
// 12
// ABC
// 1234
// ABCDE


// *****
// ****
// ***
// **
// *


// 54321
// 5432
// 543
// 54
// 5

// 12345
// 1234
// 123
// 12
// 1

// *****
// *   *
// *   * holo square
// *   *
// ***** 

*   *
 * *
  *
 * *
*   *

    *
   **
  ***
 ****
*****