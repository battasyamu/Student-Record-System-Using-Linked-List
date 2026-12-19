#include "student.h"

void reverse(ST **ptr)
{
    ST *prev=NULL,*cur=*ptr,*next=NULL;

    if(*ptr==NULL)
    {
        printf("No records present\n");
        return;
    }

    while(cur!=NULL)
    {
        next=cur->next;
        cur->next=prev;
        prev=cur;
        cur=next;
    }

    *ptr=prev;

    printf("List reversed successfully\n");
}
