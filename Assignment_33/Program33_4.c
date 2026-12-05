//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which display below pattern
//  
//
//
//  input -> N = 6
//  
//  output ->   A   B   C   D   E   F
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
    

    while(iCnt < iNo)
    {
        printf("%c\t",'A'+iCnt);
        iCnt++;
    }
}
*/

void DisplayR(int iNo)
{
    static int iCnt = 0;
    
    if(iCnt < iNo)
    {
        printf("%c\t",'A'+iCnt);
        iCnt++;
        DisplayR(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter how many letters you want to print : \n");
    scanf("%d",&iValue);

    //DisplayI(iValue);
    DisplayR(iValue);

    return EXIT_SUCCESS;
}