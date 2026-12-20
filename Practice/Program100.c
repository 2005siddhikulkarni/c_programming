#include<stdio.h>
#include<stdlib.h>

int displayDigits()
{
    int iNo = 9795;
    int iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        printf("Numer is: %d\n",iNo);
    }
}

int main()
{
   displayDigits();

    return EXIT_SUCCESS;
}