//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which accept string from user and  
//  count a white space.
//  
//  input : He llo wo rld
//
//  output : 3
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  count                      
//  Input :          string                                              
//  Output :         int                                         
//  Description :    return count of whitespaces          
//  Date :           10/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

/*
int WhitespacesI(char *str)
{
    int iCnt = 0;
    int iCount = 0;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] == ' ')
        {
            iCount++;
        }
        iCnt++;
    }
    return iCount;
}
    */

int WhitespacesR(char *str)
{
    static int iCnt = 0;
    static int iCount = 0;

    if(str[iCnt] != '\0')
    {
        if(str[iCnt] == ' ')
        {
            iCount++;
        }
        iCnt++;
        WhitespacesR(str);
    }
    return iCount;

}

int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter the String :\n");
    scanf("%[^\n]s",Arr);
    
    iRet = WhitespacesR(Arr);

    printf("WhiteSpaces are : %d",iRet);
    return EXIT_SUCCESS;
}