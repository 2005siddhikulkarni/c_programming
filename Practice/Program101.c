#include<stdio.h>
#include<stdlib.h>

int displayDigits(int iNo)
{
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
   displayDigits(9795);

    return EXIT_SUCCESS;
}