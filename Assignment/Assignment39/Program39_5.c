#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

int main()
{
    char FileName[100] = "";
    int fd = 0;
    char arr[100] = {'\0'};

    printf("Enter the file name: \n");
    scanf("%s", FileName);

    printf("Enter the string: \n");
    scanf(" %[^\n]s", arr);

    fd = open(FileName,O_RDWR | O_APPEND);

    if(fd == -1)
    {
        printf("Unable to open file \n");
        return EXIT_FAILURE;
    }

    else
    {
        printf("File gets successfully opened with fd: %d\n", fd);

        write(fd, arr, strlen(arr));

        printf("Data from file : %s\n", arr);

        close(fd);
    }

    return EXIT_SUCCESS;
}