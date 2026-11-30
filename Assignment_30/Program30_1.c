///////////////////////////////////////////////////////////////////////////
//  Accept N number and one another number as No from user and check  
//  whwther No is present or not.
//
//
//  input -> N = 6
//  Elements = 85 66 11 80 93 11
//  No -> 11
//  output = True
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Check                               
//  Input :          int                                              
//  Output :         boolean                                         
//  Description :    Search number            
//  Date :           30/11/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool Check(int Arr[],int iLength,int iNo)
{
    int iStart = 0;
    int iEnd = 0;
    iEnd = iLength - 1;

    bool bFlag = false;

    iStart = 0;
    iEnd = iLength - 1;

    while(iStart <= iEnd)
    {
        if((Arr[iStart] == iNo) || Arr[iEnd] == iNo)
        {
            bFlag = true;
            break;
        }
        iStart++;
        iEnd--;
    }
    return bFlag;
  
}



int main()
{
    int * ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iValue = 0;
    bool bRet = false;

    printf("Enter Number of Elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Unable to allocate the memory\n");
    }

    printf("Enter the Elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter the element you want to search : \n");
    scanf("%d",&iValue);

    bRet = Check(ptr,iSize,iValue);

    if(bRet == true)
    {
        printf("The Number is Present");
    }
    else
    {
        printf("The Number is Absent");

    }

    free(ptr);

    return EXIT_SUCCESS;
}