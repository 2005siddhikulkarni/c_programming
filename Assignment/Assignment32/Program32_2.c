#include<stdio.h>
#include<stdlib.h>

void display()
{
    static int iCnt = 1;

    /*
    iCnt = 1;
    while(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
    }
    */

    if(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;

        display();
    }
}

int main()
{
    display();

    return EXIT_SUCCESS;
}