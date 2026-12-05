//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which display below pattern
//  
//  a   b   c   d   e   f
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
    char ch = '\0';

    ch = 'a';

    while(ch <= 'e')
    {
        printf("%c\t",ch);
        ch++;
    }
}
*/
void DisplayR()
{
    static char ch = 'a';

    if(ch <= 'e')
    {
        printf("%c\t",ch);
        ch++;
        DisplayR();
    }
}


int main()
{
   // DisplayI();
   DisplayR();

    return EXIT_SUCCESS;
}