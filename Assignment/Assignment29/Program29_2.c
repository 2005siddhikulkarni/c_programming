#include<stdio.h>
#include<stdlib.h>

int CountFrequncy(int Arr[], int iLength)
{
    int iCountEven = 0, iCountOdd = 0, iDiff = 0, iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2)== 0)
        {
            iCountEven++;
        }

        else
        {
            iCountOdd++;
        }
    }

    iDiff = iCountEven - iCountOdd;

    return iDiff;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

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

    iRet = CountFrequncy(ptr, iSize);
    printf("Difference between count of even numbers and count of odd numbers: %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}