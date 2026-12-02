#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[], int iLength)

{
    int iCnt = 0, iSum = 0, iDigit = 0, iTemp = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = 0;
        iTemp = Arr[iCnt];

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;

            iSum = iSum + iDigit;

            iTemp = iTemp / 10;
        }

        printf("%d \t",iSum);
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter the number of elements: \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Error : Unable to allocate the memory \n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements: \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    DigitsSum(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}