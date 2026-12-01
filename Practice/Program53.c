#include<stdio.h>
#include<stdlib.h>

void display()
{
    int iCnt = 0;

    for(iCnt = 6; iCnt >= 1; iCnt--)
    {
        printf("------------------------\n");
        printf("%d Jay Ganesh...\n",iCnt);
        printf("------------------------\n");
    }
}

int main()
{

    display();

    return EXIT_SUCCESS; 
}