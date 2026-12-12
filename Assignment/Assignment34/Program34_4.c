#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    static int iMul = 1, iCnt = 1;

    /*
    iCnt = 1;
    while(iCnt <= iNo)
    {
        iMul = iMul * iCnt;
        iCnt++;
    }
    */

    if(iCnt <= iNo)
    {
        iMul = iMul * iCnt;

        iCnt++;

        Fact(iNo);
    }

    return iMul;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    iRet = Fact(iValue);
    printf("Factorial is: %d\n",iRet);

    return EXIT_SUCCESS;
}