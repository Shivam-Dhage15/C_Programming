//////////////////////////////////////////////////////////////////////
//  Write a program which search first occourence of perticular element   
//  from singly linear linked list
//  Function should return possition at which element is found
//  
//  Input : | 10 | -> | 20 | -> | 30 | -> | 40 | -> | 50 | -> | 70 |
//
//  output : 3
//       
////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////
//  Function Name :  SearchFirstCoo                   
//  Input :          LinkedList                                            
//  Output :         int                                         
//  Description :    return first Occourenece        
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
    printf("Elements of linked list are : \n");

    while(first != NULL)
    {
        printf(" | %d | -> ",first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

int SearchFirstOcc(PNODE first, int iNo)
{
    int iPos = 1;
    int bflag = 0;
    
    while(first != NULL)
    {
        if(first -> data == iNo)
        {
           bflag = 1;
           break;
        } 

        iPos++;
        first = first -> next;
    }
    
    if(bflag == 1)
    {
        return iPos;
    }
    else
    {
        return -1;
    }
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

    iRet = SearchFirstOcc(head, 80);
    printf("The first Occourence is : %d\n",iRet);



    return EXIT_SUCCESS;
}