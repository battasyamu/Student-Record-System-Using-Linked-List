#include "student.h"

void sortName(ST *ptr)
{
    if(ptr==NULL)
    {
        printf("No records present\n");
        return;
    }

    int i,j,c=countNode(ptr);
    ST *p1=ptr,*p2;
    ST t;

    for(i=0;i<c-1;i++)
    {
        p1=ptr;
        p2=p1->next;

        for(j=0;j<c-1-i;j++)
        {
            if(strcmp(p1->name,p2->name)>0)
            {
                t.rollno=p1->rollno;
                strcpy(t.name,p1->name);
                t.percentage=p1->percentage;

                p1->rollno=p2->rollno;
                strcpy(p1->name,p2->name);
                p1->percentage=p2->percentage;

                p2->rollno=t.rollno;
                strcpy(p2->name,t.name);
                p2->percentage=t.percentage;
            }

            p1=p2;
            p2=p2->next;
        }
    }

    printf("Records sorted by name\n");
}

int countNode(ST *ptr)
{
    int c=0;

    while(ptr)
    {
        c++;
        ptr=ptr->next;
    }

    return c;
}

void sortPercentage(ST *ptr)
{
    if(ptr==NULL)
    {
        printf("No records present\n");
        return;
    }

    int i,j,c=countNode(ptr);
    ST *p1,*p2;
    ST t;

    for(i=0;i<c-1;i++)
    {
        p1=ptr;
        p2=p1->next;

        for(j=0;j<c-1-i;j++)
        {
            if(p1->percentage < p2->percentage)
            {
                t.rollno=p1->rollno;
                strcpy(t.name,p1->name);
                t.percentage=p1->percentage;

                p1->rollno=p2->rollno;
                strcpy(p1->name,p2->name);
                p1->percentage=p2->percentage;

                p2->rollno=t.rollno;
                strcpy(p2->name,t.name);
                p2->percentage=t.percentage;
            }

            p1=p2;
            p2=p2->next;
        }
    }

    printf("Records sorted by percentage\n");
}

void sort_student(ST *ptr)
{
    char choice;

    if(ptr==NULL)
    {
        printf("No records present\n");
        return;
    }

    printf("N/n : Sort by name\n");
    printf("P/p : Sort by percentage\n");

    printf("Enter your choice\n");
    scanf(" %c",&choice);

    switch(choice)
    {
        case 'n':
        case 'N':
            sortName(ptr);
            break;

        case 'p':
        case 'P':
            sortPercentage(ptr);
            break;

        default:
            printf("Invalid option\n");
    }
}
