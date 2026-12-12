#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    int iDigit = 0;
    static int iMult = 1;

    /*
    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iMult = iMult * iDigit;

        iNo = iNo / 10;
    }
    */

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        iMult = iMult * iDigit;

        iNo = iNo / 10;

        Mult(iNo);
    }

    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    iRet = Mult(iValue);
    printf("Product of digits is: %d\n",iRet);

    return EXIT_SUCCESS;
}