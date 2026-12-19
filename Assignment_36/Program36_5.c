//////////////////////////////////////////////////////////////////////
//  Write a program which returns smallest elements from singly linear
//  linked list
//  
//  Input : | 10 | -> | 20 | -> | 30 | -> | 40 | 
//
//  output : 40
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Minimum             
//  Input :          LinkedList                                            
//  Output :         int                                         
//  Description :    return smallest elements        
//  Date :           19/12/2026                                           
//  Author :         Shivam Damodar Dhage                              
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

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

int Minimum(PNODE first)
{
    int iMin = 0;
    iMin = first -> data;

    while(first != NULL)
    {
        if(iMin > first -> data)
        {
            iMin = first -> data;
        }
        first = first -> next;
    }
    return iMin;
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 61);
    InsertFirst(&head, 41);

    iRet = Minimum(head);
    printf("The minimum number is : %d\n",iRet);

    return EXIT_SUCCESS;
}