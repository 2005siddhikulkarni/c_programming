#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    int iCnt = 0;

    if(iNo <= 0)
    {
        printf("Invalid input \n");
        return;
    }

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("Jay Ganesh...\n");
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the frequency: \n");
    scanf("%d",&iValue);

    display(iValue);

    return EXIT_SUCCESS;
}