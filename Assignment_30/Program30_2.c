///////////////////////////////////////////////////////////////////////////
//  Accept N number and one another number as No from user and retuen   
//  index of first occurence of that No
//
//
//  input -> N = 6
//  Elements = 85 66 11 80 93 11
//  No -> 11
//  output = 2
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  FirstOcc                               
//  Input :          int                                              
//  Output :         int                                         
//  Description :    return index of first occurence            
//  Date :           30/11/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
   

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            break;
        }
    }  

    if(iCnt == iLength)
    {
        return -1;
    }
    
    return iCnt;

}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iValue = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter the Number of Elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Unable to allocate the memory \n");
    }

    printf("Enter the Elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter the No to get First Occourence : \n");
    scanf("%d",&iValue);

    iRet = FirstOcc(ptr, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is a no such number");
    }
    else
    {
        printf("First Occourence of Number is %d",iRet);
    }

    free(ptr);

    return EXIT_SUCCESS;
}