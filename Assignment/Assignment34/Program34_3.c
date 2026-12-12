#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCount = 0;

    /*
    while(*str != '\0')
    {
        iCount++;

        str++;
    }
    */

    if(*str != '\0')
    {
        iCount++;

        str++;

        Strlen(str);
    }

    return iCount;
}

int main()
{
    char arr[20] = {'\0'};
    int iRet = 0;

    printf("Enter the string: \n");
    scanf("%[^ '\n']s",arr);

    iRet = Strlen(arr);
    printf("Length of the string is: %d\n",iRet);

    return EXIT_SUCCESS;
}