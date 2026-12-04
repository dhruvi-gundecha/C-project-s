#include <stdio.h>
#include <string.h>

struct STUDENT
{
    int STUDENTID;
    char STUDENT_NAME[100];
    char STUDENT_COURSE[100];
    int BACKLOG;
    float MARKS;
};

void ADD_STUDENT(struct STUDENT STUDENT_DETAIL[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("\n--------- student detail no. = %d ---------\n", i);
        printf("enter the student id : ");
        scanf("%d", &STUDENT_DETAIL[i].STUDENTID);
        printf("enter the student name : ");
        scanf("%s", STUDENT_DETAIL[i].STUDENT_NAME);
        printf("enter the student course : ");
        scanf("%s", STUDENT_DETAIL[i].STUDENT_COURSE);
        printf("enter the student backlog : ");
        scanf("%d", &STUDENT_DETAIL[i].BACKLOG);
        printf("enter the student percentage : ");
        scanf("%f", &STUDENT_DETAIL[i].MARKS);
    }
}

void UPDATE_STUDENT(struct STUDENT STUDENT_DETAIL[], int size)
{
    int choice, id;

    printf("enter your student id : ");
    scanf("%d", &id);

    printf("WHICH DETAIL YOU WANT TO UPDATE : \n");
    printf("1. student name : \n");
    printf("2. student course : \n");
    printf("3. student backlog : \n");
    printf("4. student marks: \n");
    scanf("%d", &choice);

    for (int i = 0; i < size; i++)
    {
        if (STUDENT_DETAIL[i].STUDENTID == id)
        {
            switch (choice)
            {
            case 1:
                printf("enter your new detail : ");
                scanf("%s", STUDENT_DETAIL[i].STUDENT_NAME);
                break;
            case 2:
                printf("enter your new detail : ");
                scanf("%s", STUDENT_DETAIL[i].STUDENT_COURSE);
                break;
            case 3:
                printf("enter your new detail : ");
                scanf("%d", &STUDENT_DETAIL[i].BACKLOG);
                break;
            case 4:
                printf("enter your new detail : ");
                scanf("%f", &STUDENT_DETAIL[i].MARKS);
                break;
            default:
                printf("invalid choice...... ");
                break;
            }
            return;
        }
    }

    printf("oops ! your record not found....");
    return;
}

void DISPLAY(struct STUDENT STUDENT_DETAIL[], int size)
{
    printf("\n-------student details-------\n");
    for (int i = 0; i < size; i++)
    {
        printf("----------------------------\n");
        printf("student id = %d\n", STUDENT_DETAIL[i].STUDENTID);
        printf("student name = %s\n", STUDENT_DETAIL[i].STUDENT_NAME);
        printf("student course = %s\n", STUDENT_DETAIL[i].STUDENT_COURSE);
        printf("student backlog = %d\n", STUDENT_DETAIL[i].BACKLOG);
        printf("student marks = %f\n", STUDENT_DETAIL[i].MARKS);
    }
}

void DELETE_STUDENT(struct STUDENT STUDENT_DETAIL[], int *size)
{
    int id;

    if (*size == 0)
    {
        printf("no student records available....");
        return;
    }

    printf("enter the id you want to delete : ");
    scanf("%d", &id);

    for (int i = 0; i < *size; i++)
    {
        if (STUDENT_DETAIL[i].STUDENTID == id)
        {
            for (int k = i; k < *size - 1; k++)
            {
                STUDENT_DETAIL[k] = STUDENT_DETAIL[k + 1];
            }

            (*size)--;

            printf("your record is deleted....");
            return;
        }
    }

    printf("record not found....");
}

int main()
{
    int size = 2;
    struct STUDENT STUDENT_DETAIL[size];
    int choice;
    while (1)
    {
        printf("\n------------ student management system ------------\n");
        printf("1. add student detail's  \n");
        printf("2. update student detail's  \n");
        printf("3. delete student detail's  \n");
        printf("4. display detail's  \n");
        printf("5. QUIT  \n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            ADD_STUDENT(STUDENT_DETAIL, size);
            break;
        case 2:
            UPDATE_STUDENT(STUDENT_DETAIL, size);
            break;
        case 3:
            DELETE_STUDENT(STUDENT_DETAIL, &size);
            break;
        case 4:
            DISPLAY(STUDENT_DETAIL, size);
            break;
        case 5:
            printf("THANK  YOU...... ");
            return 0;
        default:
            printf("invalid choice.....");
            break;
        }
    }
    return 0;
}