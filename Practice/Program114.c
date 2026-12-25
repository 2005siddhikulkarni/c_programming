#include<stdio.h>
#include<stdlib.h>

int countDigits(int iNo)
{
    int iDigit = 0, iCount = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iCount++;
        iNo = iNo / 10;
    }

    return iCount;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    iRet = countDigits(iValue);
    printf("Number of digits in the number is: %d\n",iRet);

    return EXIT_SUCCESS;
}