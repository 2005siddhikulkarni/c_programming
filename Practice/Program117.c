#include<stdio.h>
#include<stdlib.h>

float avgDigits(int iNo)
{
    int iDigit = 0, iSum = 0, iCount = 0;
    float fAvg = 0.0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iCount++;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
    }

    fAvg = (float)iSum / iCount;

    return fAvg;
}

int main()
{
    int iValue = 0;
    float fRet = 0.0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    fRet = avgDigits(iValue);
    printf("Average of digits in the number is: %2f\n",fRet);

    return EXIT_SUCCESS;
}