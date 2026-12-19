#include "student.h"

void del_student(ST **ptr)
{
    if(*ptr==NULL)
    {
        printf("No records present\n");
        return;
    }

    char name[50];
    printf("Enter name\n");
    scanf("%49s",name);

    ST *del=*ptr;
    ST *prev=NULL;

    while(del)
    {
        if(strcmp(del->name,name)==0)
        {
            if(del==*ptr)
            {
                *ptr=del->next;
            }
            else
            {
                prev->next=del->next;
            }

            free(del);
            printf("Record deleted successfully\n");
            return;
        }

        prev=del;
        del=del->next;
    }

    printf("No match found\n");
}

void deleteAll(ST **ptr)
{
    if(*ptr == NULL)
    {
        printf("No records are present\n");
        return;
    }

    int c = 0;
    ST *del = *ptr;

    while(del)
    {
        *ptr = del->next;
        printf("Node position %d is deleted\n", c++);
        free(del);
        del = *ptr;
    }

    printf("All records deleted successfully\n");
}
