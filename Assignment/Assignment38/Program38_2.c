#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }

    else
    {
        newn->next = *first;
        *first = newn;
    }

}

void Display(PNODE first)
{

    while (first != NULL)
    {
        printf("| %d | -> ", first->data);
        first = first->next;
    }
    printf("NULL \n");

}

void DisplayPallindrome(PNODE first)
{
    int iDigit = 0, iRev = 0, iTemp = 0;

    while(first != NULL)
    {

        iTemp = first->data;
        iRev = 0;

        while(first->data != 0)
        {
            iDigit = first->data % 10;

            iRev = (iRev * 10) + iDigit;

            first->data = first->data / 10;
        }

        first = first->next;

        if(iRev == iTemp)
        {
            printf("%d \t", iTemp);
        }

    }

}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 414);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    Display(head);

    DisplayPallindrome(head);

    return EXIT_SUCCESS;
}