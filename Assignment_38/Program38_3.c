//////////////////////////////////////////////////////////////////////
//  Write a program which Display product of all digits from  singly 
//  linear linked list.
//  
//  Input : | 11 | -> | 28 | -> | 10 | -> | 414 | -> | 32 | -> | 89 | 
//
//  output :    1       16         1         16         6       72  
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  DisplayProduct    
//  Input :          LinkedList                                            
//  Output :         int                                         
//  Description :    Display product of Digit   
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

void DisplayProduct(PNODE first)
{
    int iDigit = 0;
    int iMult = 0;

    while(first != NULL)
    {
        iDigit = 0;
        iMult = 1;

        while(first -> data != 0)
        {
            iDigit = first -> data % 10;

            if(iDigit == 0)
            {
                iDigit = 1;
            }

            iMult = iMult * iDigit;

            first -> data = first -> data / 10;
        }

        printf("%d\t",iMult);

        first = first -> next;


    }
}



int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 32);
    InsertFirst(&head, 414);
    InsertFirst(&head, 10);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    Display(head);

    DisplayProduct(head);

    return EXIT_SUCCESS;
}