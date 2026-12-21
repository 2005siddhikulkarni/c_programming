#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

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

void display(PNODE first)
{
    while(first != NULL)
    {
        printf(" | %d | -> ",first->data);
        first = first->next;
    }

    printf("NULL \n");

}

int SearchLastOccurence(PNODE first, int iNo)
{
    
    int iPos = 0, iLast = -1;

    iPos = 1;
    while(first != NULL)
    {
        if(first->data == iNo)
        {
            iLast = iPos;
        }

        iPos++;

        first = first->next;
    }

    return iLast;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 70);
    InsertFirst(&head, 30);
    InsertFirst(&head, 50);
    InsertFirst(&head, 40);
    InsertFirst(&head, 30);
    InsertFirst(&head, 20);
    InsertFirst(&head, 10);

    display(head);

    iRet = SearchLastOccurence(head, 30);
    
    if(iRet == -1)
    {
        printf("The given number does not found in thr linked list \n");
    }

    else
    {
        printf("The number is at the position %d for the last occurence in the linked list \n", iRet);
    }

    return EXIT_SUCCESS;
}