#include<stdio.h>
#include<stdlib.h>

void display()
{
    static int iCnt = 5;

    /*
    iCnt = 5;
    while(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
    }
    */

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;

        display();
    }
}

int main()
{
    display();

    return EXIT_SUCCESS;
}