#ifndef STUDENT_H
#define STUDENT_H

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct student
{
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
}ST;

void add_student(ST **ptr);
void delete_all(ST **);
void show_student(ST *ptr);
void del_student(ST **ptr);
void searchRoll(ST *ptr);
void searchNode(ST *ptr);
void searchPercentage(ST *ptr);
void modify_student(ST *ptr);
void saveFile(ST *ptr);
void sortName(ST *ptr);
void sortPercentage(ST *ptr);
int countNode(ST *ptr);
void sort_student(ST *ptr);
void free_list(ST **ptr);
void deleteAll(ST **ptr);
void reverse(ST **);

#endif
