//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which accept number from user and  
//  return Summation of its Digit
//  
//  input : 879
//
//  output : 24
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Addition                          
//  Input :          int                                              
//  Output :         int                                         
//  Description :    return addition of digits          
//  Date :           05/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

/*
int AdditionI(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;

        iNo = iNo / 10;
    }
    return iSum;
}
*/

int AdditionR(int iNo)
{
    static int iDigit = 0;
    static int iSum = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;

        iNo = iNo / 10;

        AdditionR(iNo);
    }
    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Number : \n");
    scanf("%d",&iValue);

    //iRet = AdditionI(iValue);
    iRet = AdditionR(iValue);

    printf("Addition is : %d",iRet);

    return EXIT_SUCCESS;
}