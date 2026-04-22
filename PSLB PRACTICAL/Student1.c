#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct student
{
    int roll;
    char name[50];
    float marks;
};

void addStudent();
void displayStudents();
void updateStudent();
void deleteStudent();

void main()
{
    int choice;
    clrscr();

    do
    {
        printf("\n--- STUDENT RECORD SYSTEM ---\n");
        printf("1. Add Student Record\n");
        printf("2. Display All Records\n");
        printf("3. Update a Record\n");
        printf("4. Delete a Record\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: updateStudent(); break;
            case 4: deleteStudent(); break;
            case 5: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    }
    while(choice != 5);

    getch();
}

/* ---------- ADD STUDENT ---------- */
void addStudent()
{
    FILE *fp;
    struct student s;

    fp = fopen("student.txt", "a");
    if(fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    printf("Enter Roll No: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    fflush(stdin);
    scanf(" %[^\n]", s.name);

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    fprintf(fp, "%d %s %.2f\n", s.roll, s.name, s.marks);
    fclose(fp);

    printf("Record added successfully.\n");
}

/* ---------- DISPLAY STUDENTS ---------- */
void displayStudents()
{
    FILE *fp;
    struct student s;

    fp = fopen("student.txt", "r");
    if(fp == NULL)
    {
        printf("No records found!\n");
        return;
    }

    printf("\nRoll\tName\t\tMarks\n");
    printf("-------------------------------------\n");

    while(fscanf(fp, "%d %s %f", &s.roll, s.name, &s.marks) != EOF)
    {
        printf("%d\t%s\t\t%.2f\n", s.roll, s.name, s.marks);
    }

    fclose(fp);
}

/* ---------- UPDATE STUDENT ---------- */
void updateStudent()
{
    FILE *fp, *temp;
    struct student s;
    int roll, found = 0;

    fp = fopen("student.txt", "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL || temp == NULL)
    {
        printf("File error!\n");
        return;
    }

    printf("Enter Roll No to update: ");
    scanf("%d", &roll);

    while(fscanf(fp, "%d %s %f", &s.roll, s.name, &s.marks) != EOF)
    {
        if(s.roll == roll)
        {
            printf("Enter New Name: ");
            fflush(stdin);
            scanf(" %[^\n]", s.name);

            printf("Enter New Marks: ");
            scanf("%f", &s.marks);

            found = 1;
        }
        fprintf(temp, "%d %s %.2f\n", s.roll, s.name, s.marks);
    }

    fclose(fp);
    fclose(temp);

    remove("student.txt");
    rename("temp.txt", "student.txt");

    if(found)
        printf("Record updated successfully.\n");
    else
        printf("Record not found.\n");
}

/* ---------- DELETE STUDENT ---------- */
void deleteStudent()
{
    FILE *fp, *temp;
    struct student s;
    int roll, found = 0;

    fp = fopen("student.txt", "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL || temp == NULL)
    {
        printf("File error!\n");
        return;
    }

    printf("Enter Roll No to delete: ");
    scanf("%d", &roll);

    while(fscanf(fp, "%d %s %f", &s.roll, s.name, &s.marks) != EOF)
    {
        if(s.roll != roll)
            fprintf(temp, "%d %s %.2f\n", s.roll, s.name, s.marks);
        else
            found = 1;
    }

    fclose(fp);
    fclose(temp);

    remove("student.txt");
    rename("temp.txt", "student.txt");

    if(found)
        printf("Record deleted successfully.\n");
    else
        printf("Record not found.\n");
}