#include<stdio.h>
#include<stdlib.h>

void display()
{
    static char ch = 'A';

    /*
    ch = 'A';
    while(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
    }
    */

    if(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;

        display();
    }
}

int main()
{
    display();

    return EXIT_SUCCESS;
}