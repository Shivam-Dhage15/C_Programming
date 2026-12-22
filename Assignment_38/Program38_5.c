//////////////////////////////////////////////////////////////////////
//  Write a program which Display largest digits from  singly 
//  linked list.
//  
//  Input : | 11 | -> | 28 | -> | 17 | -> | 414 | -> | 32 | -> | 89 | 
//
//  output :    1       8          7          4         3        9     
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  DisplayLarge     
//  Input :          LinkedList                                            
//  Output :         int                                         
//  Description :    Display smallest digit.   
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

void DisplayLarge(PNODE first)
{
    int iDigit = 0;
    int iMax = 0;

    while(first != NULL)
    {
        iDigit = 0;
        iMax = 0;

        while(first -> data != 0)
        {
            iDigit = first -> data % 10;

            if(iDigit > iMax)
            {
                iMax = iDigit;
            }

            first -> data = first -> data / 10;
        }

        printf("%d\t",iMax);

        first = first -> next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 32);
    InsertFirst(&head, 414);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    Display(head);

    DisplayLarge(head);

    return EXIT_SUCCESS;
}