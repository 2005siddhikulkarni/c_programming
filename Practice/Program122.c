#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPalindrome(int iNo)
{
    int Rev = 0, iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        Rev = (Rev * 10) + iDigit;

        iNo = iNo / 10;
    }

    if(Rev == iNo)  // issue iNo becomes 0 thats why even if enters such number which is palindrome it wiil display not palindrome
    {
        return true;
    }

    else
    {
        return false;
    }

}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    bRet = checkPalindrome(iValue);
    
    if(bRet == true)
    {
        printf("%d is the palindrome \n", iValue);
    }

    else
    {
        printf("%d is not the palindrome \n", iValue);
    }
    
    return EXIT_SUCCESS;
}