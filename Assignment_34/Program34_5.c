//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which accept number from user and  
//  return its product of digits
//  
//  input : 523
//
//  output : 30
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Multiplication                      
//  Input :          int                                              
//  Output :         int                                         
//  Description :    return multiplication of digits          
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

int MultiplicationR(int iNo)
{
    static int iDigit = 0;
    static int iMul = 1;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        iMul = iMul * iDigit;

        iNo = iNo / 10;

        MultiplicationR(iNo);
    }
    return iMul;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Number : \n");
    scanf("%d",&iValue);

    //iRet = AdditionI(iValue);
    iRet = MultiplicationR(iValue);

    printf("Multiplication is : %d",iRet);

    return EXIT_SUCCESS;
}