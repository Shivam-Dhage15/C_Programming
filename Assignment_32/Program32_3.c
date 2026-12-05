//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which display below pattern
//  
//  5   4   3   2   1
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
void DisplayI()
{
    int iCnt = 0;

    iCnt = 5;

    while(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
    }
}
*/

void DisplayR()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        DisplayR();
    }
}

int main()
{
    //DisplayI();

    DisplayR();

    return EXIT_SUCCESS;
}