//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which display below pattern
//  
//  1   2   3   4   5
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
    iCnt = 1;

    while(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
    }

}
*/

void DisplayR()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        DisplayR();
    }

}

int main()
{

    //DisplayI();
    DisplayR();

    return EXIT_SUCCESS;
}