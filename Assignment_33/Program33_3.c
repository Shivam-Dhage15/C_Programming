//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which display below pattern
//  
//
//
//  input -> N = 5
//  
//  output ->   5   4   3   2   1
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Display                            
//  Input :          int                                              
//  Output :         pattern                                         
//  Description :    display pattern using recursive          
//  Date :           05/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

/*
void DisplayI(int iNo)
{
    int iCnt = 0;

    iCnt = iNo;
    
    while(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
    }
}
*/

void DisplayR(int iNo)
{
    
    if(iNo >= 1)
    {
        printf("%d\t",iNo);
        DisplayR(iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the Frequency : \n");
    scanf("%d",&iValue);

    //DisplayI(iValue);
    DisplayR(iValue);


    return EXIT_SUCCESS;
}