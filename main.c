/*
=========================================================
                main.c
     Student Management System
=========================================================
*/

#include <stdio.h>

#include "ui.h"
#include "student.h"

int main()
{
    int choice;

    loadingScreen();

    while(1)
    {
        titleScreen();

        dashboard();

        printf("\nEnter Your Choice : ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:

                addStudent();

                break;

            case 2:

                displayStudents();

                break;

            case 3:

                searchStudent();

                break;

            case 4:

                updateStudent();

                break;

            case 5:

                deleteStudent();

                break;

            case 6:

                footer();

                return 0;

            default:

                errorMessage("Invalid Menu Choice");
        }

        pauseScreen();
    }

    return 0;
}