//////////////////////////////////////////////////////////////////////
//  Write a program which search last occourence of perticular element   
//  from singly linear linked list
//  Function should return possition at which element is found
//  
//  Input : | 10 | -> | 20 | -> | 30 | -> | 40 | -> | 50 | -> | 30 | -> | 70 |
//
//  output : 6
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  SearchLastOcc                  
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

void Display(PNODE first)
{
    printf("The Elements of Linked List are : \n");

    while(first != NULL)
    {
        printf(" | %d | -> ",first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

int SearchLastOcc(PNODE first, int iNo)
{
    int iPos = 1;
    int iLastPos = -1;
    
    while(first != NULL)
    {
        if(first -> data == iNo)
        {
            iLastPos = iPos;
        }
        iPos++;
        first = first -> next;

    }
    return iLastPos;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,70);
    InsertFirst(&head,30);
    InsertFirst(&head,50);
    InsertFirst(&head,40);
    InsertFirst(&head,30);
    InsertFirst(&head,20);
    InsertFirst(&head,10);

    Display(head);

    iRet = SearchLastOcc(head, 30);
    printf("The Last Occourence is : %d\n",iRet);

    return  EXIT_SUCCESS;
}