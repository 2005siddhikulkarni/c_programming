#include<stdio.h>
#include<stdlib.h>

int Count(int iNo)
{
    int iCount = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iCount++;
        iNo = iNo / 10;
    }

    return iCount;

}

int sumDigits(int iNo)
{
    int iSum = 0, iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;

        iNo = iNo / 10;
    }

    return iSum;

}

float averageDigits(int iTotal, int iFrequency)
{
    float fAns = 0.0f;

    fAns = (float)iTotal / iFrequency;

    return fAns;
}

int main()
{
    int iValue = 0, iSum = 0, iCount = 0;
    float fRet = 0.0f;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    iCount = Count(iValue);
    iSum = sumDigits(iValue);

    fRet = averageDigits(iSum, iCount);

    printf("Number of digits int the number: %d\n", iCount);
    printf("Summation of digits in the number: %d\n", iSum);
    printf("Average of digits in the number is : %2f\n", fRet);

    return EXIT_SUCCESS;
}