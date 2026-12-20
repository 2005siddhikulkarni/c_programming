#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iValue = 175902;

    while(iValue != 0)
    {
        printf("Digit is: %d\n", (iValue % 10));
        iValue = iValue / 10;
        printf("Number is: %d\n",iValue);
    }

    return EXIT_SUCCESS;
}