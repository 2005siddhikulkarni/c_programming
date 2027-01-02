#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int main()
{
    char FileName[100] = "";
    int fd = 0;

    printf("Enter the file name: \n");
    scanf("%s", FileName);

    fd = creat(FileName,0777);

    if(fd == -1)
    {
        printf("Unable to open file \n");
        return EXIT_FAILURE;
    }

    else
    {
        printf("File gets successfully created with fd: %d\n", fd);

        close(fd);
    }

    return EXIT_SUCCESS;
}