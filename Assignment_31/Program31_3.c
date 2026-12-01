///////////////////////////////////////////////////////////////////////////
//  Accept N number and display such a number which contains 3 digits in it
//  
//
//
//  input -> N = 5
//  
//  Elements = 1    222   3   456   5   6
//  
//  output = 222 456
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Difference                             
//  Input :          int                                              
//  Output :         int                                         
//  Description :    return difference between maximum and minimum            
//  Date :           01/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMin = 0;
    int iMax = 0;

    iMin = Arr[0];
    iMax = Arr[0];

    for(iCnt =0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax - iMin;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet =0;

    printf("Enter Number of Elementd :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Difference(ptr,iSize);
    printf("Difference between Maximum and Minimum is : %d\n",iRet);

    free(ptr);


    return EXIT_SUCCESS;
}

