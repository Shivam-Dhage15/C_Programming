///////////////////////////////////////////////////////////////////////////
//  Accept N number from user and check whether that number contains 11 or not 
//  even number and odd number.
//
//  input -> N = 6
//  Elements = 85 66 11 80 93 88 90
//  output = 11 is Present
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  SearchElement                               
//  Input :          int                                              
//  Output :         int                                         
//  Description :    Search number is present or not            
//  Date :           28/11/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool SearchElement(int Arr[],int iLength)
{
    int iCnt = 0;
    bool bFlag = false;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt]) == 11)
        {
            bFlag = true;
            break; 
        }
    }
    return bFlag;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int bRet = false;

    printf("Enter the Number of Elements : ");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    bRet = SearchElement(ptr,iSize);
    
    if(bRet == true)
    {
        printf("11 is Present");
    }
    else
    {
        printf("11 is Absent");
    }

    return EXIT_SUCCESS;
}