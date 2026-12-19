//////////////////////////////////////////////////////////////////////
//  Write a program which returns largest elements from singly linear
//  linked list
//  
//  Input : | 10 | -> | 20 | -> | 30 | -> | 40 | 
//
//  output : 40
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Maximum                
//  Input :          LinkedList                                            
//  Output :         int                                         
//  Description :    return Maximum Number        
//  Date :           19/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}

int Maximum(PNODE first)
{
    int iMax = 0;
    
    while(first != NULL)
    {
        if(iMax < first -> data)
        {
            iMax = first -> data;
        }
        first = first -> next;
    }
    return iMax;

}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 61);
    InsertFirst(&head, 41);

    iRet = Maximum(head);
    printf("The maximum number is : %d\n",iRet);

    return EXIT_SUCCESS;
}