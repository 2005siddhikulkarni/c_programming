#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    int iDigit = 0;
    static int iSum = 0;
    /*
    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;

        iNo = iNo / 10;
    }
    */

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;

        iNo = iNo / 10;

        Sum(iNo);

    }

    return iSum;
}


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);
    printf("Summation of its digits is: %d\n",iRet);

    return EXIT_SUCCESS;
}