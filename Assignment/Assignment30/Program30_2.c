#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, index = -1;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            index = iCnt;
            break;
        }
    }

    return index;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0;
    int iRet = 0;

    printf("Enter the number of elements: \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Error : Unable to allocate the memory \n");
        return EXIT_FAILURE;
    }

    printf("Enter the elemets: \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter the value to search: \n");
    scanf("%d",&iValue);

    iRet = FirstOcc(ptr, iSize, iValue);
    
    if(iRet == -1)
    {
        printf("There is no such number \n");
    }

    else
    {
        printf("First occurenece of number is: %d\n",iRet);
    }

    return EXIT_SUCCESS;
}