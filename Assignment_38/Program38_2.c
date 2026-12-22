//////////////////////////////////////////////////////////////////////
//  Write a program which Display all palindrome elements of singly 
//  linked list.
//  
//  Input : | 11 | -> | 28 | -> | 17 | -> | 414 | -> | 32 | -> | 89 | 
//
//  output :    11     414      
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  DisplayPallindrome      
//  Input :          LinkedList                                            
//  Output :         int                                         
//  Description :    Display all Palindrome Elements   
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

void DisplayPallindrome(PNODE first)
{
    int iDigit = 0;
    int iRev = 0;
    int iValue = 0;

    while(first != NULL)
    {
        iDigit = 0;
        iRev = 0;
        iValue = first -> data;

        while(iValue != 0)
        {
            iDigit = iValue % 10;

            iRev = (iRev * 10) + iDigit;

            iValue = iValue / 10;
        }
        
        if(first -> data == iRev)
        {
            printf("%d\t\t",iRev);
        }

        first = first -> next;
    }
}


int main()
{
    PNODE head = NULL;

    InsertFirst(&head,89);
    InsertFirst(&head,32);
    InsertFirst(&head,414);
    InsertFirst(&head,17);
    InsertFirst(&head,28);
    InsertFirst(&head,11);

    Display(head);

    DisplayPallindrome(head);

    return EXIT_SUCCESS;
}

