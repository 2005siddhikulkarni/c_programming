#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0, iMul = 1;
    bool bFlag = false;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2)!= 0)
        {
            iMul = iMul * Arr[iCnt];
            bFlag = true;
        }
        
    }

    if(bFlag == false)
    {
        iMul = 0;
    }

    return iMul;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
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

    iRet = Product(ptr, iSize);
    printf("Product is: %d\n",iRet);

    return EXIT_SUCCESS;
}