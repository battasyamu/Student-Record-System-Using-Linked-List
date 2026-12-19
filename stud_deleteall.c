#include "student.h"

void delete_all(ST **ptr)
{
    ST *temp;

    if(*ptr==NULL)
    {
        printf("No records present\n");
        return;
    }

    while(*ptr)
    {
        temp=*ptr;
        *ptr=(*ptr)->next;
        free(temp);
    }

    *ptr=NULL;

    printf("All records deleted successfully\n");
}
