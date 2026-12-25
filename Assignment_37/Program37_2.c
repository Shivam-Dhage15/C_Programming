//////////////////////////////////////////////////////////////////////
//  Write a program which return Addition of even elements 
//  from singly linear linked list
//  
//  Input : | 11 | -> | 20 | -> | 17 | -> | 41 | -> | 32 | -> | 89 | 
//
//  output : 11 17  89  41
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  AdditionEven       
//  Input :          LinkedList                                            
//  Output :         int                                         
//  Description :    return Addition of Even Element      
//  Date :           15/12/2026                                           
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

void DisplayPrime(PNODE first)
{
    int iCount = 0;
    int iCnt = 0;

    while(first != NULL)
    {
        iCount = 0;
        
        for(iCnt = 1; iCnt < (first -> data); iCnt++)
        {
            if((first -> data) % iCnt == 0)
            {
                iCount++;
            }
        }

        if(iCount == 1)
        {
            printf("%d\t",first -> data);
        }
        first = first -> next;
    }
    printf("\n");
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head,11);
    InsertFirst(&head,28);
    InsertFirst(&head,17);
    InsertFirst(&head,41);
    InsertFirst(&head,22);
    InsertFirst(&head,89);

    Display(head);

    DisplayPrime(head);

    return EXIT_SUCCESS;
}