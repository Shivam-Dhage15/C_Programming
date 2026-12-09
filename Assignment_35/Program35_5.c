//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which accept number from user and  
//  return its reverse number
//  
//  input : 87953
//
//  output : 35978
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Reverse                  
//  Input :          int                                            
//  Output :         int                                         
//  Description :    return reverse number       
//  Date :           10/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

/*
int ReverseI(int iNo)
{
    int iDigit = 0;
    int iRev = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iRev = (iNo * 10) + iDigit;

        iNo = iNo / 10;
    }

    return iRev;
}
*/

int ReverseR(int iNo)
{
    static int iDigit = 0;
    static int iRev = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        iRev = (iRev * 10) + iDigit;

        iNo = iNo / 10;
        
        ReverseR(iNo);
    }

    return iRev;
}

int main()
{

    int iValue = 0;
    int iRet = 0;
    
    printf("Enter the Number : \n");
    scanf("%d",&iValue);

    iRet = ReverseR(iValue);

    printf("Reverse Number is : %d",iRet);
    return EXIT_SUCCESS;

}