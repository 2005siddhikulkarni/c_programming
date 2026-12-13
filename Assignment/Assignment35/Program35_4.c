
#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    static int iDigit = 0;
    static int iMin = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iMin == 0 || iDigit < iMin)
        {
            iMin = iDigit;
        }

        iNo = iNo / 10;

        Min(iNo);
    }

    return iMin;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    if(iValue < 0)
    {
        iValue = -iValue;
    }

    iRet = Min(iValue);

    printf("Smallest digit in number is: %d\n",iRet);

    return EXIT_SUCCESS;
}
