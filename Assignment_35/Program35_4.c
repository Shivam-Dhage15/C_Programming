//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which accept number from user and  
//  return smallest digit
//  
//  input : 87953
//
//  output : 3
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Min                   
//  Input :          int                                            
//  Output :         int                                         
//  Description :    return small digit         
//  Date :           10/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

/*
int MaxI(int iNo)
{
    int iCnt = 0;
    int iDigit = 0;
    int iMax = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }

        iNo = iNo / 10;
    }

    return iMax;
}
*/

int MinR(int iNo)
{
    static int iCnt = 0;
    static int iDigit = 0;
    static int iMin = 9;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < iMin)
        {
            iMin = iDigit;
        }

        iNo = iNo / 10;
        
        MinR(iNo);
    }

    return iMin;
}

int main()
{

    int iValue = 0;
    int iRet = 0;
    
    printf("Enter the Number : \n");
    scanf("%d",&iValue);

    iRet = MinR(iValue);

    printf("Small digit is : %d",iRet);
    return EXIT_SUCCESS;

}