#include<stdio.h>
#include "student.h"

int main()
{
        ST *head=NULL;
        char op;

        while(1)
        {
                printf("******** STUDENT RECORD MENU ********\n");
                printf("a/A : Add new record\n");
                printf("d/D : Delete a record\n");
                printf("s/S : Show the list\n");
                printf("m/M : Modify a record\n");
                printf("v/V : Save records\n");
                printf("e/E : Exit\n");
                printf("t/T : Sort the list\n");
                printf("l/L : Delete all the records\n");
                printf("r/R : Reverse the list\n");
                printf("Enter Your Option:\n");

                scanf(" %c",&op);

                switch(op)
                {
                        case 'a':
                        case 'A':
                                add_student(&head);
                                break;

                        case 'd':
                        case 'D':
                                del_student(&head);
                                break;

                        case 's':
                        case 'S':
                                show_student(head);
                                break;

                        case 'm':
                        case 'M':
                                modify_student(head);
                                break;

                        case 'v':
                        case 'V':
                                saveFile(head);
                                break;

                        case 'e':
                        case 'E':
                        {
                                char ch;

                                printf("S/s : Save and Exit\n");
                                printf("E/e : Exit Without Saving\n");
                                printf("Enter your choice\n");
                                scanf(" %c",&ch);

                                switch(ch)
                                {
                                        case 's':
                                        case 'S':
                                                saveFile(head);
                                                free_list(&head);
                                                printf("Saved and exiting\n");
                                                return 0;

                                        case 'e':
                                        case 'E':
                                                free_list(&head);
                                                printf("Exiting without saving\n");
                                                return 0;

                                        default:
                                                printf("Invalid option\n");
                                }
                                break;
                        }

                        case 't':
                        case 'T':
                                sort_student(head);
                                break;

                        case 'l':
                        case 'L':
                                delete_all(&head);
                                break;

                        case 'r':
                        case 'R':
                                reverse(&head);
                                break;

                        default:
                                printf("Invalid Option\n");
                }
        }
}

void free_list(ST **ptr)
{
        ST *del;

        while(*ptr)
        {
                del=*ptr;
                *ptr=del->next;
                free(del);
        }
}
