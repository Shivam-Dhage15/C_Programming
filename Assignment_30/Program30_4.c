///////////////////////////////////////////////////////////////////////////
//  Accept N number and accept Range from user and Display all elements   
//  of that range.
//
//
//  input -> N = 6
//  Start = 60
//  End = 90
//  Elements = 85 66 11 80 93 11
//  
//  output = 66 80  85
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Range                              
//  Input :          int                                              
//  Output :         int                                         
//  Description :    Dispaly range            
//  Date :           30/11/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iValue1 = 0, iValue2 = 0;
    int iCnt = 0;

    printf("Enter the Number of Elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Unable to allocate the memory\n");
    }

    printf("Enter the Elements :\n");
    for(iCnt= 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter the Start Point : \n");
    scanf("%d",&iValue1);

    printf("Enter the End Point : \n");
    scanf("%d",&iValue2);

    Range(ptr, iSize, iValue1, iValue2);

    free(ptr);

    return EXIT_SUCCESS;
}