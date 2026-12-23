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

void DisplayProduct(PNODE first)
{
    int iDigit = 0, iMul = 0, iTemp = 0;

    iMul = 1;
    while(first != NULL)
    {

        iMul = 1;
        iTemp = first->data;

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;

            if(iDigit != 0)
            {
                iMul = iMul * iDigit;
            }
            
            iTemp = iTemp / 10;
        }

        printf("%d \t", iMul);

        first = first->next;

    }

}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 41);
    InsertFirst(&head, 32);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);

    Display(head);

    DisplayProduct(head);

    return EXIT_SUCCESS;
}