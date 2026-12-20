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
void InsertLast(PPNODE first, int iNo)
{
     PNODE newn = NULL;
     PNODE temp = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;

    }
}
void Display(PNODE first)
{
  printf("Elements are ");
   while(first != NULL)
   {
    printf("| %d | -> ",first->data);
    first = first->next;
   }
   printf("Null\n");
}


int main()
{
    PNODE head = NULL;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);
    
    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    Display(head);
   

   
    return EXIT_SUCCESS;
}