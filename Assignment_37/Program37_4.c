//////////////////////////////////////////////////////////////////////
// Write a program which return second largest element 
// from singly linear linked list 
//
// Input  : | 11 | -> | 20 | -> | 17 | -> | 41 | -> | 32 | -> | 89 |
// Output : 41
//
////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////
// Function Name : SecMaximum
// Input         : LinkedList
// Output        : int
// Description   : return Second largest Element
// Date          : 25/12/2026
// Author        : Shivam Damodar Dhage
////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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

void Display(PNODE first)
{
    printf("The Elements of Linked List are : \n");
    while(first != NULL)
    {
        printf(" | %d | -> ", first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

int SecMaximum(PNODE first)
{
    int iMax1 = INT_MIN;
    int iMax2 = INT_MIN;


    while(first != NULL)
    {
        if(first -> data > iMax1)
        {
            iMax2 = iMax1;          
            iMax1 = first -> data;  
        }
        else if((first -> data > iMax2) && (first -> data != iMax1))
        {
            iMax2 = first -> data;  
        }
        first = first -> next;
    }

    return iMax2;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 89);
    InsertFirst(&head, 32);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);

    Display(head);

    iRet = SecMaximum(head);
    printf("Second largest element is : %d\n", iRet);

    return EXIT_SUCCESS;
}
