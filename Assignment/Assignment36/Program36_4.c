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

int Maximum(PNODE first)
{
    int iMax = 0;

    iMax = first->data;
    while(first != NULL)
    {
        if(first->data > iMax)
        {
            iMax = first->data;
        }

        first = first->next;
    }

    return iMax;
    
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 240);
    InsertFirst(&head, 320);
    InsertFirst(&head, 230);
    InsertFirst(&head, 110);

    display(head);

    iRet = Maximum(head);
    printf("Largest element in the linked list is: %d\n",iRet);
   
    return EXIT_SUCCESS;
}