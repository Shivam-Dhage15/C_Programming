//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which display below pattern
//  
//  A   B   C   D   E   F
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

    ch = 'A';

    while(ch <= 'E')
    {
        printf("%c\t",ch);
        ch++;
    }
}
*/

void DisplayR()
{
    static char ch = 'A';

    if(ch <= 'E')
    {
        printf("%c\t",ch);
        ch++;
        DisplayR();
    }
}

int main()
{
    //DisplayI();

    DisplayR();

    return EXIT_SUCCESS;
}