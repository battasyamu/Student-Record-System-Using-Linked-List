#include "student.h"

void add_student(ST **ptr)
{
        ST *new = malloc(sizeof(ST));

        if(new == NULL)
        {
                printf("Memory allocation failed\n");
                return;
        }

        printf("Enter rollno, name and percentage\n");
        scanf("%d %49s %f",&new->rollno,new->name,&new->percentage);

        new->next = *ptr;
        *ptr = new;
}
