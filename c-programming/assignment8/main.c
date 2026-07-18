#include <stdio.h>

#define MAX 100

struct Employee
{
    int id;
    char name[50];
    float basicSalary;
    float hra;
    float da;
    float tax;
    float grossSalary;
    float netSalary;
};

struct Employee emp[MAX];
int count = 0;

void addEmployee();
void displayEmployees();
void calculateSalary();
void sortBySalary();

int main()
{
    int choice;

    do
    {
        printf("\n========== EMPLOYEE PAYROLL SYSTEM ==========\n");
        printf("1. Add Employee\n");
        printf("2. Calculate Salary\n");
        printf("3. Display Employees\n");
        printf("4. Sort by Net Salary\n");
        printf("5. Exit\n");

        printf("Enter Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                addEmployee();
                break;

            case 2:
                calculateSalary();
                break;

            case 3:
                displayEmployees();
                break;

            case 4:
                sortBySalary();
                break;

            case 5:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    }while(choice!=5);

    return 0;
}

void addEmployee()
{
    printf("\nEnter Employee ID: ");
    scanf("%d",&emp[count].id);

    printf("Enter Employee Name: ");
    scanf(" %[^\n]",emp[count].name);

    printf("Enter Basic Salary: ");
    scanf("%f",&emp[count].basicSalary);

    count++;

    printf("Employee Added Successfully!\n");
}

void calculateSalary()
{
    int i;

    for(i=0;i<count;i++)
    {
        emp[i].hra = emp[i].basicSalary * 0.20;
        emp[i].da = emp[i].basicSalary * 0.10;
        emp[i].grossSalary = emp[i].basicSalary + emp[i].hra + emp[i].da;
        emp[i].tax = emp[i].grossSalary * 0.05;
        emp[i].netSalary = emp[i].grossSalary - emp[i].tax;
    }

    printf("Salary Calculated Successfully!\n");
}

void displayEmployees()
{
    int i;

    if(count==0)
    {
        printf("No Employee Records!\n");
        return;
    }

    for(i=0;i<count;i++)
    {
        printf("\nEmployee ID : %d",emp[i].id);
        printf("\nName : %s",emp[i].name);
        printf("\nBasic Salary : %.2f",emp[i].basicSalary);
        printf("\nHRA : %.2f",emp[i].hra);
        printf("\nDA : %.2f",emp[i].da);
        printf("\nGross Salary : %.2f",emp[i].grossSalary);
        printf("\nTax : %.2f",emp[i].tax);
        printf("\nNet Salary : %.2f\n",emp[i].netSalary);
    }
}

void sortBySalary()
{
    int i,j;
    struct Employee temp;

    for(i=0;i<count-1;i++)
    {
        for(j=0;j<count-i-1;j++)
        {
            if(emp[j].netSalary > emp[j+1].netSalary)
            {
                temp=emp[j];
                emp[j]=emp[j+1];
                emp[j+1]=temp;
            }
        }
    }

    printf("Employees Sorted Successfully!\n");

    displayEmployees();
}