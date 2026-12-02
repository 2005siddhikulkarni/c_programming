#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    int iCnt = 0;

    iCnt = 1;
    do
    {
        printf("Jay Ganesh...\n");
        iCnt++;

    } while (iCnt <= iNo);
    
}

int main()
{
    int iValue = 0;

    printf("Enter the frequency: \n");
    scanf("%d",&iValue);

    display(iValue);

    return EXIT_SUCCESS;
}