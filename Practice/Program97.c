#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPrime(int iNo)
{
    int iCnt = 0;
    bool bFlag = false;

    for(iCnt = 2, bFlag = true; iCnt <= iNo/2; iCnt++)
    {
        if((iNo % iCnt)== 0)
        {
            bFlag = false;
            break;
        }
    }

    return bFlag;
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    bRet = CheckPrime(iValue);
    
    if(bRet)
    {
        printf("%d is a prime number \n",iValue);
    }

    else
    {
        printf("%d is not a prime number \n",iValue);
    }

    return EXIT_SUCCESS;
}