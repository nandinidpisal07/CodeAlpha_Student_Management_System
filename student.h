#ifndef STUDENT_H
#define STUDENT_H

#define MAX_NAME 50
#define MAX_GENDER 10
#define MAX_COURSE 50
#define MAX_DEPARTMENT 50
#define MAX_PHONE 20
#define MAX_EMAIL 100

typedef struct
{
    int id;
    char name[MAX_NAME];
    int age;
    char gender[MAX_GENDER];
    char course[MAX_COURSE];
    char department[MAX_DEPARTMENT];
    int semester;
    char phone[MAX_PHONE];
    char email[MAX_EMAIL];
    float cgpa;

} Student;

/* Student Operations */

void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();

#endif