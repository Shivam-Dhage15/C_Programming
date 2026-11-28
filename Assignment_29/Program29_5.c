///////////////////////////////////////////////////////////////////////////
//  Accept N number and one another number as No from user and return 
//  frequency of that No form it. 
//
//
//  input -> N = 6
//  Elements = 85 66 11 80 93 11
//  No -> 11
//  output = 2
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Frequency                               
//  Input :          int                                              
//  Output :         int                                         
//  Description :    return frequency of number            
//  Date :           28/11/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;
    int iValue = 0;

    printf("Enter the Number of Elements : \n");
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

    printf("Enter the Number that you want to count : \n");
    scanf("%d",&iValue);

    iRet = Frequency(ptr, iSize, iValue);
    
    printf("The Frequency is : %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;



}