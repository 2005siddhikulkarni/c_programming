#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iDigit = 0, iCount = 0 , iTemp = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iCount = 0;
        iTemp = Arr[iCnt];

        while(iTemp != 0)
        {
            iDigit = iTemp % 10;

            iCount++;

            iTemp = iTemp / 10;
        }

        if(iCount == 3)
        {
            printf("%d\t",Arr[iCnt]);
        }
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


    Digits(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}