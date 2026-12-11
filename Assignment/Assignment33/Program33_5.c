#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    static int iCnt = 1;
    static char ch = 'a';

    /*
    iCnt = 1;
    ch = 'a';
    while(iCnt <= iNo)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
    }
    */

    if(iCnt <= iNo)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;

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