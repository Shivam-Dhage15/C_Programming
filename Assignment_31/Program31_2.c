///////////////////////////////////////////////////////////////////////////
//  Accept N number and return smallest element from that N numbers
//  
//
//
//  input -> N = 6
//  
//  Elements = 1    2   3   4   5   6
//  
//  output = 1
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Minimum                             
//  Input :          int                                              
//  Output :         int                                         
//  Description :    return Minimum            
//  Date :           01/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Minimum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMin = 0;

    iMin = Arr[0];

    for(iCnt =0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return iMin;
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

    iRet = Minimum(ptr,iSize);
    printf("Minimum Number is : %d\n",iRet);

    free(ptr);


    return EXIT_SUCCESS;
}

