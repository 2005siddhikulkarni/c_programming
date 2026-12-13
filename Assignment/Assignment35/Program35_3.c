#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }

        str++;

        Small(str);
    }

    return iCount;
}

int main()
{
    char arr[20] = {'\0'};
    int iRet = 0;

    printf("Enter the string: \n");
    scanf("%[^'\n']s",arr);

    iRet = Small(arr);
    printf("Count of small letters is: %d\n",iRet);

    return EXIT_SUCCESS;
}