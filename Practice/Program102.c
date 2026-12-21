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
    int iValue = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    displayDigits(iValue);

    return EXIT_SUCCESS;
}