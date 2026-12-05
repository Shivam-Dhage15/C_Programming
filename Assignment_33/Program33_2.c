//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which display below pattern
//  
//
//
//  input -> N = 5
//  
//  output ->   1   2   3   4   5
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
    int iCnt  = 0;

    iCnt = 1;

    while(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
    }

}
*/

void DisplayR(int iNo)
{
    static int iCnt  = 1;

    while(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
        DisplayR(iNo);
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