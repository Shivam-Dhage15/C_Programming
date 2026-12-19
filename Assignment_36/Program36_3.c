//////////////////////////////////////////////////////////////////////
//  Write a program which returns addition of zll elements   
//  from singly linear linked list
//  Function should return possition at which element is found
//  
//  Input : | 10 | -> | 20 | -> | 30 | -> | 40 | 
//
//  output : 100
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Addition                
//  Input :          LinkedList                                            
//  Output :         int                                         
//  Description :    return last Occourenece        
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

int Addition(PNODE first)
{
    int iSum = 0;

    while(first != NULL)
    {
        iSum = iSum + (first -> data);
        first = first -> next;
    }
    return iSum;
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    iRet = Addition(head);
    printf("The Additiom of linked list elements are : %d\n",iRet);


    return EXIT_SUCCESS;
}