///////////////////////////////////////////////////////////////////////////
//  Accept N number and one another number as No from user and retuen   
//  index of last occurence of that No
//
//
//  input -> N = 6
//  Elements = 85 66 11 80 93 11
//  No -> 11
//  output = 5
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  LastOcc                               
//  Input :          int                                              
//  Output :         int                                         
//  Description :    return index of last occurence            
//  Date :           30/11/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iPos = 0;

    iPos = -1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iPos = iCnt;
        }
    }

    return iPos;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Number of Element : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Unable to allocate the Memory");
    }

    printf("Enter the Elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter the Element to get occourence : ");
    scanf("%d",&iValue);

    iRet = LastOcc(ptr, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is a no such a Number ");
    }
    else
    {
        printf("The last Occourence of number is %d",iRet);
    }

    return EXIT_SUCCESS;
}