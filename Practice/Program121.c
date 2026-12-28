#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    int Rev = 0, iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        Rev = (Rev * 10) + iDigit;

        iNo = iNo / 10;
    }

    return Rev;

}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);
    printf("The reversed number is: %d\n", iRet);
    
    return EXIT_SUCCESS;
}