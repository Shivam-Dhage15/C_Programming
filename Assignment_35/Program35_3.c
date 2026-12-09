//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which accept string from user and  
//  count number of small case character
//  
//  input : 87953
//
//  output : 9
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  LowerCase                      
//  Input :          String                                             
//  Output :         int                                         
//  Description :    count small alphabet        
//  Date :           10/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

/*
int LowerCaseI(char *str)
{
    int iCnt = 0;
    int iCount = 0;

    while(str[iCnt] != '\0')
    {
        if(str[iCnt] >= 'a' && str[iCnt] <= 'z')
        {
            iCount++;
        }
        iCnt++;
    }
    return iCount;
}
*/

int LowerCaseR(char *str)
{
    static int iCnt = 0;
    static int iCount = 0;

    if(str[iCnt] != '\0')
    {
        if(str[iCnt] >= 'a' && str[iCnt] <= 'z')
        {
            iCount++;
        }
        iCnt++;
        LowerCaseR(str);
    }
    return iCount;
}

int main()
{
    char Arr[50] = { '0'};
    int iRet = 0;

    printf("Enter the String : \n");
    scanf("%[^\n]s",&Arr);

    iRet = LowerCaseR(Arr);

    printf("Count of Small letter : %d",iRet);

    return EXIT_SUCCESS;
}