#include <stdio.h>

#define MAX 100

void inputMarks(int marks[], int n);
void displayMarks(int marks[], int n);
void highestMarks(int marks[], int n);
void lowestMarks(int marks[], int n);
void totalAverage(int marks[], int n);
void searchMarks(int marks[], int n);
void sortMarks(int marks[], int n);

int main()
{
    int marks[MAX];
    int n, choice;

    printf("Enter number of students: ");
    scanf("%d", &n);

    inputMarks(marks, n);

    do
    {
        printf("\n========== STUDENT MARKS ANALYZER ==========\n");
        printf("1. Display Marks\n");
        printf("2. Highest Marks\n");
        printf("3. Lowest Marks\n");
        printf("4. Total and Average\n");
        printf("5. Search Marks\n");
        printf("6. Sort Marks (Ascending)\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                displayMarks(marks, n);
                break;

            case 2:
                highestMarks(marks, n);
                break;

            case 3:
                lowestMarks(marks, n);
                break;

            case 4:
                totalAverage(marks, n);
                break;

            case 5:
                searchMarks(marks, n);
                break;

            case 6:
                sortMarks(marks, n);
                break;

            case 7:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 7);

    return 0;
}

void inputMarks(int marks[], int n)
{
    int i;

    printf("\nEnter Marks:\n");

    for(i=0;i<n;i++)
    {
        printf("Student %d: ",i+1);
        scanf("%d",&marks[i]);
    }
}

void displayMarks(int marks[], int n)
{
    int i;

    printf("\nStudent Marks:\n");

    for(i=0;i<n;i++)
    {
        printf("Student %d = %d\n",i+1,marks[i]);
    }
}

void highestMarks(int marks[], int n)
{
    int i,max=marks[0];

    for(i=1;i<n;i++)
    {
        if(marks[i]>max)
            max=marks[i];
    }

    printf("Highest Marks = %d\n",max);
}

void lowestMarks(int marks[], int n)
{
    int i,min=marks[0];

    for(i=1;i<n;i++)
    {
        if(marks[i]<min)
            min=marks[i];
    }

    printf("Lowest Marks = %d\n",min);
}

void totalAverage(int marks[], int n)
{
    int i,total=0;
    float avg;

    for(i=0;i<n;i++)
    {
        total += marks[i];
    }

    avg=(float)total/n;

    printf("Total = %d\n",total);
    printf("Average = %.2f\n",avg);
}

void searchMarks(int marks[], int n)
{
    int key,i,found=0;

    printf("Enter marks to search: ");
    scanf("%d",&key);

    for(i=0;i<n;i++)
    {
        if(marks[i]==key)
        {
            printf("Marks found at Student %d\n",i+1);
            found=1;
        }
    }

    if(found==0)
    {
        printf("Marks not found.\n");
    }
}

void sortMarks(int marks[], int n)
{
    int i,j,temp;

    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(marks[j]>marks[j+1])
            {
                temp=marks[j];
                marks[j]=marks[j+1];
                marks[j+1]=temp;
            }
        }
    }

    printf("\nMarks Sorted Successfully!\n");
    displayMarks(marks,n);
}