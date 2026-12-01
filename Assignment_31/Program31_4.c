///////////////////////////////////////////////////////////////////////////
//  Accept N number and display such a number which contaiins 3 digits in it
//  
//
//
//  input -> N = 6
//  
//  Elements = 1    222   3   456   5   6
//  
//  output = 222 456
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Display                            
//  Input :          int                                              
//  Output :         int                                         
//  Description :    display numbers with 3 digits            
//  Date :           01/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Display(int Arr[], int iLength)
{
    int iCnt = 0;


    for(iCnt =0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= 100 && Arr[iCnt] <= 1000)
        {
            printf("%d\t",Arr[iCnt]);
        }
        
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

