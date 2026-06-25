/*
=========================================================
                ui.c
     Student Management System
=========================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#include "colors.h"
#include "ui.h"

void clearScreen()
{
    system("cls");
}

void loadingScreen()
{
    clearScreen();

    printf(TITLE_COLOR);

    printf("=========================================================\n");
    printf("         STUDENT MANAGEMENT SYSTEM\n");
    printf("=========================================================\n\n");

    printf(BCYAN "Loading ");

    for(int i = 0; i < 25; i++)
    {
        Sleep(80);
        printf("%c",219);
        fflush(stdout);
    }

    printf("\n\n");

    Sleep(500);

    printf(RESET);
}

void titleScreen()
{
    clearScreen();

    printf(TITLE_COLOR);

    printf("=========================================================\n");
    printf("         STUDENT MANAGEMENT SYSTEM\n");
    printf("=========================================================\n");

    printf(RESET);

    printf(BCYAN);

    printf("Developer : Nandini Pisal\n");
    printf("Language  : C Programming\n");
    printf("Internship: CodeAlpha\n");

    printf("=========================================================\n\n");

    printf(RESET);
}

void dashboard()
{
    printf(BGREEN);

    printf("1. Add Student\n");
    printf("2. Display Students\n");
    printf("3. Search Student\n");
    printf("4. Update Student\n");
    printf("5. Delete Student\n");
    printf("6. Exit\n");

    printf(RESET);
}

void successMessage(char message[])
{
    printf(SUCCESS_COLOR);

    printf("\n=========================================\n");
    printf("%s\n",message);
    printf("=========================================\n");

    printf(RESET);
}

void errorMessage(char message[])
{
    printf(ERROR_COLOR);

    printf("\n=========================================\n");
    printf("ERROR : %s\n",message);
    printf("=========================================\n");

    printf(RESET);
}

void footer()
{
    printf(BCYAN);

    printf("\n=========================================\n");
    printf("Thank You For Using Student Management\n");
    printf("=========================================\n");

    printf(RESET);
}

void pauseScreen()
{
    printf(BYELLOW);

    printf("\nPress ENTER to continue...");

    printf(RESET);

    getchar();
    getchar();
}