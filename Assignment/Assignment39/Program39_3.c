#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int main()
{
    char FileName[100] = "";
    int fd = 0;
    char arr[100] = {'\0'};

    printf("Enter the file name: \n");
    scanf("%s", FileName);

    fd = open(FileName, O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open file \n");
        return EXIT_FAILURE;
    }

    else
    {
        printf("File gets successfully opened with fd: %d\n", fd);

        read(fd, arr, 10);

        printf("Data from file : %s\n", arr);

        close(fd);
    }

    return EXIT_SUCCESS;
}