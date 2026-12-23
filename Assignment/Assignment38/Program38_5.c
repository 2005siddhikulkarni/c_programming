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

void DisplayLarge(PNODE first)
{
    int iDigit = 0, iLarge = 0, iTemp = 0;

    while(first != 0)
    {

        iTemp = first->data;
        iLarge = iTemp % 10;

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;

            if(iDigit > iLarge)
            {
                iLarge = iDigit;
            }

            iTemp = iTemp / 10;
        }

        printf("%d \t", iLarge);

        first = first->next;

    }

}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 419);
    InsertFirst(&head, 532);
    InsertFirst(&head, 250);
    InsertFirst(&head, 11);

    Display(head);

    DisplayLarge(head);

    return EXIT_SUCCESS;
}