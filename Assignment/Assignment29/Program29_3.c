#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef  int BOOL;

BOOL Check(int Arr[], int iLength)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            bFlag = TRUE;
        }
    }

    return bFlag;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    BOOL bRet = FALSE;

    printf("Enter the number of elements: \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Error : Unable to allocate the memory \n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements: \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    bRet = Check(ptr, iSize);

    if(bRet == TRUE)
    {
        printf("11 is present\n");
    }

    else
    {
        printf("11 is absent\n");
    }

    return EXIT_SUCCESS;
}