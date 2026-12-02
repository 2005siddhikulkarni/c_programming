#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] > iStart) && (Arr[iCnt] < iEnd))
        {
            printf("%d \t",Arr[iCnt]);
        }
    }

}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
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

    printf("Enter the starting point: \n");
    scanf("%d",&iValue1);

    printf("Enter the ending point: \n");
    scanf("%d",&iValue2);

    Range(ptr, iSize, iValue1, iValue2);

    return EXIT_SUCCESS;
}