///////////////////////////////////////////////////////////////////////////
//  Accept N number from user and display such elements which are   
//  divisible by 5 and 3
//
//  input -> N = 6
//  Elements = 85 66 15 80 93 88
//  output = 15
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Display                         
//  Input :          int                                              
//  Output :         int                                         
//  Description :    Display number which are divisible by 5 and 3                 
//  Date :           28/11/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 3) == 0 && (Arr[iCnt] % 5) == 0)
        {
            printf("Result is %d\t",Arr[iCnt]);
        }
    }
}

int main()
{
    int *ptr = 0;
    int iSize  = 0;
    int iCnt = 0;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Unable to alllocate the memory");
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Display(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}