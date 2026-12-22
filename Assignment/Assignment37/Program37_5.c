#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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
    while(first != NULL)
    {
        printf(" | %d | -> ", first->data);
        first = first->next;
    }
    printf("NULL \n");

}

void sumDigits(PNODE first)
{
    int iDigit = 0, iSum = 0;
    int iTemp = 0;

    while(first != NULL)
    {
        iTemp = first->data;
        iSum = 0;

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;

            iSum = iSum + iDigit;

            iTemp = iTemp / 10;
        }

        printf("%d \t", iSum);

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 640);
    InsertFirst(&head, 240);
    InsertFirst(&head, 20);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);

    Display(head);

    sumDigits(head);

    return EXIT_SUCCESS;
}