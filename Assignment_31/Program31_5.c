///////////////////////////////////////////////////////////////////////////
//  Accept N number and display summation of digit of each number
//  
//
//
//  input -> N = 6
//  
//  Elements =  8225    665   3     76   953   858;
//  
//  output = 17 17 3 13 17 21
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Display                            
//  Input :          int                                              
//  Output :         int                                         
//  Description :    display summation of digits of each number            
//  Date :           01/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Display(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;
    int iDigit = 0;

    for(iCnt =0; iCnt < iLength; iCnt++)
    {
        iSum = 0;
        while(Arr[iCnt] != 0)
        {
            iDigit = Arr[iCnt] % 10;
            iSum = iSum + iDigit;
            Arr[iCnt] =  Arr[iCnt] / 10;
        }
        printf("%d\t",iSum);
    }
}





int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet =0;

    printf("Enter Number of Elementd :\n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the Elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Display(ptr,iSize);
    

    free(ptr);


    return EXIT_SUCCESS;
}

