//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which accept number from user and  
//  return factorial
//  
//  input : 5
//
//  output : 120
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Factorial                       
//  Input :          int                                              
//  Output :         int                                         
//  Description :    return factorial of number          
//  Date :           05/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>
/*
int FactorialI(int iNo)
{
    int iCnt = 0;
    int iFact = 1;

    iCnt = 1;

    while(iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
    }
    return iFact;
}
*/

int FactorialR(int iNo)
{
    static int iCnt = 1;
    static int iFact = 1;

    if(iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
        FactorialR(iNo);
    }
    return iFact;
}

int main()
{
    int iValue = 0;
    int iRet = 0;
    
    printf("Enter the Number : \n");
    scanf("%d",&iValue);

    //iRet = FactorialI(iValue);
    iRet = FactorialR(iValue);

    printf("Factorial is : %d",iRet);

    return EXIT_SUCCESS;
}