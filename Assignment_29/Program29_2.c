///////////////////////////////////////////////////////////////////////////
//  Accept N number from user and return difference between frequency of 
//  even number and odd number
//
//  input -> N = 7
//  Elements = 85 66 3 80 93 88 90
//  output = 1
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Difference                               
//  Input :          int                                              
//  Output :         int                                         
//  Description :    Difference between Even Frequency and odd frequency                
//  Date :           28/11/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int iCnt = 0;
    int iCountEven = 0;
    int iCountOdd = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iCountEven++;
        }
        else
        {
            iCountOdd;
        }
    }
    return iCountEven - iCountOdd;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter number of Elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Unable to allocate the memory \n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Difference(ptr, iSize);

    printf("Result is : %d",iRet);

    free(ptr);


    return EXIT_SUCCESS;
}