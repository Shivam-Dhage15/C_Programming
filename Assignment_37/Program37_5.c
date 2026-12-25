//////////////////////////////////////////////////////////////////////
//  Write a program which display Addition digits of element
//  from singly linear linked list
//  
//  Input : | 11 | -> | 20 | -> | 17 | -> | 41 | -> | 32 | -> | 89 | 
//
//  output : 2      2       8       5       5       17
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  SumDigit       
//  Input :          LinkedList                                            
//  Output :         int                                         
//  Description :    Display Addition of digit of an Element      
//  Date :           25/12/2026                                           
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

int SumDigit(PNODE first)
{
    int iSum = 0;
    int iDigit = 0;

    while(first != NULL)
    {
        iSum = 0;

        while((first -> data) != 0)
        {
            iDigit = (first -> data) % 10;

            iSum = iSum + iDigit;

            first -> data = first -> data / 10;
        }
        printf("%d\t\t",iSum);
        first = first -> next;
    }
   
}




int main()
{
    PNODE head = NULL;
    
    InsertFirst(&head,11);
    InsertFirst(&head,20);
    InsertFirst(&head,17);
    InsertFirst(&head,41);
    InsertFirst(&head,32);
    InsertFirst(&head,89);
    
    SumDigit(head);

    Display(head);
    
    return EXIT_SUCCESS;
}