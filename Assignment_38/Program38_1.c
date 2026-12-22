//////////////////////////////////////////////////////////////////////
//  Write a program which reverse each element of from singly linear
//  linked list
//  
//  Input : | 11 | -> | 28 | -> | 17 | -> | 41 | -> | 32 | -> | 89 | 
//
//  output :    11     82       71      14       23       98
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  Reverse      
//  Input :          LinkedList                                            
//  Output :         int                                         
//  Description :    Reverse each element of singly linked list    
//  Date :           17/12/2026                                           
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

void Reverse(PNODE first)
{
    int iDigit = 0;
    int iRev = 0;

    while(first != NULL)
    {
        iDigit = 0;
        iRev = 0;
        while((first -> data) != 0)
        {
            iDigit = (first -> data) % 10;

            iRev = (iRev * 10) + iDigit;

            (first -> data) = (first -> data) / 10;
        }
        printf("%d\t\t",iRev);
        first = first -> next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head,89);
    InsertFirst(&head,32);
    InsertFirst(&head,41);
    InsertFirst(&head,17);
    InsertFirst(&head,28);
    InsertFirst(&head,11);

    Display(head);

    Reverse(head);

    return EXIT_SUCCESS;
}