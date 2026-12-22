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

int secMaximum(PNODE first)
{
    int iMax = 0, iSecond = 0;

    iMax = first->data;
    while(first != NULL)
    {
        if(first->data > iMax)
        {
            iSecond = iMax;
            iMax = first->data;
        }

        else if((first->data > iSecond) && (first->data < iMax))
        {
            iSecond = first->data;
        }

        first = first->next;

    }

    return iSecond;

}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 240);
    InsertFirst(&head, 320);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);

    Display(head);

    iRet = secMaximum(head);
    printf("Second maximum element in the linked list: %d\n", iRet);

    return EXIT_SUCCESS;
}