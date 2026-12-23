#include<stdio.h>
#include<stdlib.h>

int sumDigits(int iNo)
{
    int iSum = 0;

    while(iNo != 0)
    { 
        iSum = iSum + (iNo % 10);
        iNo = iNo / 10;
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    iRet = sumDigits(iValue);
    printf("Summation of digits in number is: %d\n",iRet);

    return EXIT_SUCCESS;
}