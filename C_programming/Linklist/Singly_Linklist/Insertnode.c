#include<stdlib.h>
#include<stdio.h>

#pragma pack(1)  
   
typedef struct node
{
    int data;           
    struct node *next; 
                    

}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first ,int iNo)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)      //if ll is empty
    {
        *first = newn;
    }
    else                    //if Ll contains atleast one node
    {
        newn->next=*first;
        *first = newn;
    }
}


int main()
{
    PNODE head = NULL;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);
    
   

   
    return EXIT_SUCCESS;
}