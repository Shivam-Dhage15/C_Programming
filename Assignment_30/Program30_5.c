///////////////////////////////////////////////////////////////////////////
//  Accept N number and return product of odd elements
//  
//
//
//  input -> N = 6
//  
//  Elements = 1    2   3   4   5   6
//  
//  output = 15
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Product                             
//  Input :          int                                              
//  Output :         int                                         
//  Description :    return Product            
//  Date :           30/11/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0;
    int iProduct = 0;

    

    for(iCnt = 0,iProduct = 1; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] %2 != 0)
        {
            iProduct = Arr[iCnt] * iProduct;
        }
    }

    if(iCnt == iLength)
    {
        iProduct = 0;
    }
    return iProduct;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter the Number of Elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr)
    {
        printf("Unable to allocate the memory\n");
    }

    printf("Enter the Elements :\n");
    for(iCnt= 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    

    iRet = Product(ptr, iSize);

    printf("Product is %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}