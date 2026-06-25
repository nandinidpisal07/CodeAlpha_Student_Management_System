/*
=========================================================
                student.c
     Student Management System
=========================================================
*/

#include <stdio.h>
#include <string.h>

#include "student.h"

#define FILE_NAME "students.dat"

void addStudent()
{
    FILE *fp;
    Student s;

    fp = fopen(FILE_NAME, "ab");

    if(fp == NULL)
    {
        printf("\nUnable to open file.\n");
        return;
    }

    printf("\nEnter Student ID : ");
    scanf("%d",&s.id);

    printf("Enter Name : ");
    scanf(" %[^\n]",s.name);

    printf("Enter Age : ");
    scanf("%d",&s.age);

    printf("Enter Gender : ");
    scanf("%s",s.gender);

    printf("Enter Course : ");
    scanf(" %[^\n]",s.course);

    printf("Enter Department : ");
    scanf(" %[^\n]",s.department);

    printf("Enter Semester : ");
    scanf("%d",&s.semester);

    printf("Enter Phone : ");
    scanf("%s",s.phone);

    printf("Enter Email : ");
    scanf("%s",s.email);

    printf("Enter CGPA : ");
    scanf("%f",&s.cgpa);

    fwrite(&s,sizeof(Student),1,fp);

    fclose(fp);

    printf("\nStudent Added Successfully.\n");
}

void displayStudents()
{
    FILE *fp;
    Student s;

    fp = fopen(FILE_NAME,"rb");

    if(fp == NULL)
    {
        printf("\nNo Records Found.\n");
        return;
    }

    printf("\n================ STUDENT RECORDS ================\n");

    while(fread(&s,sizeof(Student),1,fp))
    {
        printf("\nID         : %d",s.id);
        printf("\nName       : %s",s.name);
        printf("\nAge        : %d",s.age);
        printf("\nGender     : %s",s.gender);
        printf("\nCourse     : %s",s.course);
        printf("\nDepartment : %s",s.department);
        printf("\nSemester   : %d",s.semester);
        printf("\nPhone      : %s",s.phone);
        printf("\nEmail      : %s",s.email);
        printf("\nCGPA       : %.2f",s.cgpa);
        printf("\n-----------------------------------------------");
    }

    fclose(fp);
}

void searchStudent()
{
    FILE *fp;
    Student s;

    int id;
    int found = 0;

    fp = fopen(FILE_NAME,"rb");

    if(fp == NULL)
    {
        printf("\nNo Records Found.\n");
        return;
    }

    printf("\nEnter Student ID : ");
    scanf("%d",&id);

    while(fread(&s,sizeof(Student),1,fp))
    {
        if(s.id == id)
        {
            printf("\nStudent Found\n");

            printf("\nID         : %d",s.id);
            printf("\nName       : %s",s.name);
            printf("\nAge        : %d",s.age);
            printf("\nGender     : %s",s.gender);
            printf("\nCourse     : %s",s.course);
            printf("\nDepartment : %s",s.department);
            printf("\nSemester   : %d",s.semester);
            printf("\nPhone      : %s",s.phone);
            printf("\nEmail      : %s",s.email);
            printf("\nCGPA       : %.2f\n",s.cgpa);

            found = 1;

            break;
        }
    }

    if(!found)
        printf("\nStudent Not Found.\n");

    fclose(fp);
}

void updateStudent()
{
    FILE *fp;
    FILE *temp;

    Student s;

    int id;
    int found = 0;

    fp = fopen(FILE_NAME,"rb");
    temp = fopen("temp.dat","wb");

    if(fp == NULL)
    {
        printf("\nNo Records Found.\n");
        return;
    }

    printf("\nEnter Student ID To Update : ");
    scanf("%d",&id);

    while(fread(&s,sizeof(Student),1,fp))
    {
        if(s.id == id)
        {
            found = 1;

            printf("\nEnter New Name : ");
            scanf(" %[^\n]",s.name);

            printf("Enter New Age : ");
            scanf("%d",&s.age);

            printf("Enter New CGPA : ");
            scanf("%f",&s.cgpa);
        }

        fwrite(&s,sizeof(Student),1,temp);
    }

    fclose(fp);
    fclose(temp);

    remove(FILE_NAME);
    rename("temp.dat",FILE_NAME);

    if(found)
        printf("\nStudent Updated Successfully.\n");
    else
        printf("\nStudent Not Found.\n");
}

void deleteStudent()
{
    FILE *fp;
    FILE *temp;

    Student s;

    int id;
    int found = 0;

    fp = fopen(FILE_NAME,"rb");
    temp = fopen("temp.dat","wb");

    if(fp == NULL)
    {
        printf("\nNo Records Found.\n");
        return;
    }

    printf("\nEnter Student ID To Delete : ");
    scanf("%d",&id);

    while(fread(&s,sizeof(Student),1,fp))
    {
        if(s.id == id)
        {
            found = 1;
            continue;
        }

        fwrite(&s,sizeof(Student),1,temp);
    }

    fclose(fp);
    fclose(temp);

    remove(FILE_NAME);
    rename("temp.dat",FILE_NAME);

    if(found)
        printf("\nStudent Deleted Successfully.\n");
    else
        printf("\nStudent Not Found.\n");
}