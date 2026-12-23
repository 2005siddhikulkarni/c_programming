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

void DisplaySmall(PNODE first)
{
    int iDigit = 0, iSmall = 0, iTemp = 0;

    while(first != NULL)
    {
        iTemp = first->data;
        iSmall = iTemp % 10;

        while(iTemp != 0)
        {

            iDigit = iTemp % 10;

            if(iDigit < iSmall)
            {
                iSmall = iDigit;
            }

            iTemp = iTemp / 10;

        }

        printf("%d \t", iSmall);

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 415);
    InsertFirst(&head, 532);
    InsertFirst(&head, 250);
    InsertFirst(&head, 11);

    Display(head);

    DisplaySmall(head);

    return EXIT_SUCCESS;
}