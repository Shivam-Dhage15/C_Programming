//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which display below pattern
//  
//
//
//  input -> N = 6
//  
//  output ->   a   b   c   d   e   f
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

    if(iCnt < iNo)
    {
        printf("%c\t",'a'+ iCnt);
        iCnt++;
    }
}
*/

void DisplayR(int iNo)
{
    static int iCnt = 0;

    if(iCnt < iNo)
    {
        printf("%c\t",'a'+ iCnt);
        iCnt++;
        DisplayR(iNo);
    }
}

int main()
{

    int iValue = 0;
    printf("Enter the Number of element you want to print : \n");
    scanf("%d",&iValue);

    //DisplayI(iValue);
    DisplayR(iValue);

    return EXIT_SUCCESS;
}