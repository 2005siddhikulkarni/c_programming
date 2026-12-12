#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 5;
    /*
    iCnt = iNo;
    while(iCnt >= 1)
    {
        printf("%d \t * \t",iCnt);
        iCnt--;
    }
    */

    if(iCnt >= 1)
    {
        printf("%d \t * \t",iCnt);
        iCnt--;

        Display(iNo);
    }
}


int main()
{
    int iValue = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}
