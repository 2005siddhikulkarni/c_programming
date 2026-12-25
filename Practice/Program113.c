#include<stdio.h>
#include<stdlib.h>

int sumDigits(int iNo)
{
    int iDigit = 0, iSum = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum += iDigit;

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
    printf("Summation of digits is: %d\n",iRet);
    return EXIT_SUCCESS;
}