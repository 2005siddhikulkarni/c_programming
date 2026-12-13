#include<stdio.h>
#include<stdlib.h>

int WhiteSpaces(char *str)
{
    static int iCount = 0;

    /*
    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }

        str++;
    }
    */

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }

        str++;

        WhiteSpaces(str);
    }

    return iCount;
}

int main()
{
    char arr[20] = {'\0'};
    int iRet = 0;

    printf("Enter the string: \n");
    scanf("%[^'\n']s",arr);

    iRet = WhiteSpaces(arr);
    printf("Count of whitespaces is: %d\n",iRet);

    return EXIT_SUCCESS;
}