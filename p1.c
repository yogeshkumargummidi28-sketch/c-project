#include<stdio.h>
#include<string.h>
 struct student
 {
     int roll;
     char name[50];
     float c_lang_marks;
     float python_marks;

 };
 struct student students[100];
 int count =0;
int isDuplicateRoll(int roll);
void addStudent();
void displayStudents();
void searchStudent();
 





int main()
{
    int choice;

    do
    {
        printf("\n=============================================\n");
        printf(" STUDENT RECORD MANAGEMENT SYSTEM\n");
        printf("=============================================\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");
        printf("Enter your choice: (1 or 2 or 3 or 4) ");
        scanf("%d", &choice);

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
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 4);

    return 0;
} 


int isDuplicateRoll(int roll)
{
    int i;
    for (i=0;i<count;i++)
    {
        if(students[i].roll==roll)
        {
            return 1;

        }
        
    }
    return 0;
}




void addStudent()
{
    if (count>=100)
    {
        printf("Student List is Full!\n");
        return;
    }

    printf("\nEnter Roll Number : ");
    scanf("%d",&students[count].roll);

    if (isDuplicateRoll(students[count].roll))
    {
        printf("roll number already exists!\n");
        return;
    }


    getchar();

    printf("enter name : ");
    fgets(students[count].name,sizeof(students[count].name),stdin);
    
    students[count].name[strcspn(students[count].name,"\n")]='\0';

    printf("Enter C language Marks : ");
    scanf("%f",&students[count].c_lang_marks);
    printf("Enter C python marks : ");
    scanf("%f",&students[count].python_marks);

    count ++;
    printf("\nStudent Added Successfully!\n");

}




void displayStudents()
{
    int i;
    float average;
    if (count==0)
    {
        printf("No Records found!\n");
        return;
    }

printf("*************************\n");
printf("Roll_no\t\tName\t\t\tC_marks\t\t\tPython_marks\t\tAverage\n");
printf("---------------------------------------------------------------------------\n");

for (i=0;i<count;i++)
{
    average = (students[i].c_lang_marks + students[i].python_marks)/2;
    printf("%d\t\t%-15s\t\t%.2f\t\t%.2f\t\t%.2f\n",
    students[i].roll,
    students[i].name,
    students[i].c_lang_marks,
    students[i].python_marks,
    average);

}


}



void searchStudent()
{
    int roll;
    int i;
    float average;
    if (count==0)
    {
        printf("No records found!\n");
        return;
    }

    printf("\nEnter Roll Number to Search: ");
    scanf("%d",&roll);
    for (i =0 ; i <count;i++)
    {
        if (students[i].roll==roll)
        {
            average = (students[i].c_lang_marks + students[i].python_marks)/2;

            printf("\nStudent Found\n");
            printf("-----------------------------------------------------\n");
            printf("Roll Number      :%d\n",students[i].roll);
            printf("Name             :%s\n",students[i].name);
            printf("C lang marks     :%.2f\n",students[i].c_lang_marks);
            printf("Python marks     :%.2f\n",students[i].python_marks);
            printf("Average marks    :%.2f\n",average);

            return;
        }
    }

    printf("student Not Found!\n");
}











