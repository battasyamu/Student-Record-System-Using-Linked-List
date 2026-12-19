#include "student.h"

void saveFile(ST *ptr)
{
    FILE *fp;

    fp=fopen("student.dat","w");

    if(fp==NULL)
    {
        printf("File opening failed\n");
        return;
    }

    while(ptr)
    {
        fprintf(fp,"%d %s %f\n",
                ptr->rollno,ptr->name,ptr->percentage);

        ptr=ptr->next;
    }

    printf("Data saved in file\n");
    fclose(fp);
}
