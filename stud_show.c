#include "student.h"

void show_student(ST *ptr)
{
    if(ptr == NULL)
    {
        printf("No Records present\n");
        return;
    }

    while(ptr)
    {
        printf("%d %s %f\n",
               ptr->rollno,
               ptr->name,
               ptr->percentage);

        ptr = ptr->next;
    }
}
