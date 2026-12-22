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

void DisplayPrime(PNODE first)
{
    int iCnt = 0;
    bool bFlag = false;

    while(first != NULL)
    {
        for(iCnt = 2, bFlag = true; iCnt <= (first->data / 2); iCnt++)
        {
            if((first->data % iCnt)== 0)
            {
                bFlag = false;
                break;
            }

        }

        if(bFlag == true)
        {
            printf("%d \t", first->data);
        }

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 22);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);

    Display(head);

    DisplayPrime(head);

    return EXIT_SUCCESS;
}