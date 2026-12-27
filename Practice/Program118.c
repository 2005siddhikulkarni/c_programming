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

float avgDigits(int iNo)
{
    int iSum = 0, iCount = 0;
    float fAvg = 0.0f;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    iCount = Count(iNo);
    iSum = sumDigits(iNo);

    fAvg = (float)iSum / iCount;

    return fAvg;
    
}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    fRet = avgDigits(iValue);
    printf("Average of digits in the number is : %2f\n", fRet);

    return EXIT_SUCCESS;
}