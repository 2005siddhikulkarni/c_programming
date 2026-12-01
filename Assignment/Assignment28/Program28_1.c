#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int iSumEven = 0, iSumOdd = 0, iCnt = 0, iDiff = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2)== 0)
        {
            iSumEven = iSumEven + Arr[iCnt];
        }

        else
        {
            iSumOdd = iSumOdd + Arr[iCnt];
        }
    }

    iDiff = iSumEven - iSumOdd;

    return iDiff;

}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iRet = 0, iCnt = 0;

    printf("Enter the number of elements: \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Error : Unable to alloacte the memory \n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements: \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Difference(ptr,iSize);
    printf("Difference between summation of all even elements and summation of all odd elements is: %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}