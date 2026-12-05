//////////////////////////////////////////////////////////////////////
//  Write a Recursive Program which accept string from user and  
//  return count of charachter
//  
//  input : "Hello"
//
//  output : 5
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  strlen                        
//  Input :          int                                              
//  Output :         int                                         
//  Description :    count number of character         
//  Date :           05/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

/*
int StrlenI(char *str)
{
    int iCnt = 0;
    int iCount = 0;

    while(str[iCnt] != '\0')
    {
        iCount++;
        iCnt++;
    }
    return iCount;
}
*/

int StrlenR(char *str)
{
    static int iCnt = 0;
    static int iCount = 0;

    if(str[iCnt] != '\0')
    {
        iCount++;
        iCnt++;
        StrlenR(str);
    }
    return iCount;
}

int main()
{
    char Arr[20] = {'0'};
    int iRet = 0;

    printf("Enter the String : \n");
    scanf("%s",Arr);

    //iRet = Strlen(Arr);

    iRet = StrlenR(Arr);

    printf("length of String is : %d",iRet);

    return EXIT_SUCCESS;
}