#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    static int iCnt = 1;

    /*
    iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
    }
    */

    if(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;

        display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    display(iValue);

    return EXIT_SUCCESS;
}