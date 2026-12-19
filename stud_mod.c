#include "student.h"

void updateRecord(ST *ptr)
{
    char name[50];
    float percentage;

    printf("Current details:\n");
    printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);

    printf("Enter new name\n");
    scanf(" %49[^\n]",name);

    printf("Enter new percentage\n");
    if(scanf("%f",&percentage)!=1 || percentage<0 || percentage>100)
    {
        printf("Invalid percentage\n");
        return;
    }

    strcpy(ptr->name,name);
    ptr->percentage=percentage;

    printf("Record modified successfully\n");
}

void searchRoll(ST *ptr)
{
    if(ptr==NULL)
    {
        printf("No records present\n");
        return;
    }

    int rollno,f=0;

    printf("Enter roll number\n");
    if(scanf("%d",&rollno)!=1 || rollno<=0)
    {
        printf("Invalid roll number\n");
        return;
    }

    while(ptr)
    {
        if(ptr->rollno==rollno)
        {
            updateRecord(ptr);
            f=1;
            break;
        }
        ptr=ptr->next;
    }

    if(f==0)
        printf("Roll number not found\n");
}

void searchNode(ST *ptr)
{
    if(ptr==NULL)
    {
        printf("No records present\n");
        return;
    }

    char name[50];
    int f=0,rollno;
    ST *temp=ptr;

    printf("Enter name\n");
    scanf(" %49[^\n]",name);

    while(ptr)
    {
        if(strcmp(name,ptr->name)==0)
        {
            printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
            f=1;
        }
        ptr=ptr->next;
    }

    if(f==0)
    {
        printf("Name not found\n");
        return;
    }

    printf("Enter roll number to modify\n");
    if(scanf("%d",&rollno)!=1 || rollno<=0)
    {
        printf("Invalid roll number\n");
        return;
    }

    while(temp)
    {
        if(temp->rollno==rollno && strcmp(temp->name,name)==0)
        {
            updateRecord(temp);
            return;
        }
        temp=temp->next;
    }

    printf("Roll number not found in matching records\n");
}

void searchPercentage(ST *ptr)
{
    if(ptr==NULL)
    {
        printf("No records present\n");
        return;
    }

    float percentage;
    int f=0,rollno;
    ST *temp=ptr;

    printf("Enter percentage\n");
    if(scanf("%f",&percentage)!=1)
    {
        printf("Invalid percentage\n");
        return;
    }

    while(ptr)
    {
        if(ptr->percentage==percentage)
        {
            printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
            f=1;
        }
        ptr=ptr->next;
    }

    if(f==0)
    {
        printf("Percentage not found\n");
        return;
    }

    printf("Enter roll number to modify\n");
    if(scanf("%d",&rollno)!=1 || rollno<=0)
    {
        printf("Invalid roll number\n");
        return;
    }

    while(temp)
    {
        if(temp->rollno==rollno && temp->percentage==percentage)
        {
            updateRecord(temp);
            return;
        }
        temp=temp->next;
    }

    printf("Roll number not found in matching records\n");
}

void modify_student(ST *ptr)
{
    char choice;

    if(ptr==NULL)
    {
        printf("No records present\n");
        return;
    }

    printf("Enter which record to search for modification\n");
    printf("R/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");

    scanf(" %c",&choice);

    switch(choice)
    {
        case 'r':
        case 'R':
            searchRoll(ptr);
            break;

        case 'n':
        case 'N':
            searchNode(ptr);
            break;

        case 'p':
        case 'P':
            searchPercentage(ptr);
            break;

        default:
            printf("Invalid option\n");
    }
}
