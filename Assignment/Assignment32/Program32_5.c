#include<stdio.h>
#include<stdlib.h>

void display()
{
    static char ch = 'a';

    /*
    ch = 'a';
    while(ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
    }
    */

    if(ch <= 'f')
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