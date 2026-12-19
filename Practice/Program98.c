#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iValue = 7592;

    printf("%d\n",(iValue % 10));
    iValue = iValue / 10;
    printf("%d\n",iValue);

    printf("%d\n",(iValue % 10));
    iValue = iValue / 10;
    printf("%d\n",iValue);

    printf("%d\n",(iValue % 10));
    iValue = iValue / 10;
    printf("%d\n",iValue);

    printf("%d\n",(iValue % 10));
    iValue = iValue / 10;
    printf("%d\n",iValue);

    return EXIT_SUCCESS;    
}