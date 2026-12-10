#include<stdio.h>
#include<stdlib.h>

void display()
{
    static int iCnt = 1;

    /*
    iCnt = 1;
    while(iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
    }
        */

    if(iCnt <= 5)
    {
        printf("*\t");
        iCnt++;

        display();
    }
}

int main()
{
    display();

    return EXIT_SUCCESS;
}