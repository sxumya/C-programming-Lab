#include <stdio.h>
#include <stdlib.h>

void inputMarks(int *marks, int n);
void displayMarks(int *marks, int n);
void statistics(int *marks, int n);

int main()
{
    int n;
    int *marks;

    printf("Enter number of students: ");
    scanf("%d",&n);

    marks = (int *)malloc(n * sizeof(int));

    if(marks == NULL)
    {
        printf("Memory Allocation Failed!\n");
        return 0;
    }

    inputMarks(marks,n);

    printf("\nStudent Marks\n");
    displayMarks(marks,n);

    statistics(marks,n);

    free(marks);

    printf("\nMemory Released Successfully.\n");

    return 0;
}

void inputMarks(int *marks,int n)
{
    int i;

    printf("\nEnter Marks:\n");

    for(i=0;i<n;i++)
    {
        printf("Student %d: ",i+1);
        scanf("%d",&marks[i]);
    }
}

void displayMarks(int *marks,int n)
{
    int i;

    for(i=0;i<n;i++)
    {
        printf("Student %d = %d\n",i+1,marks[i]);
    }
}

void statistics(int *marks,int n)
{
    int i;
    int total=0;
    int highest=marks[0];
    int lowest=marks[0];
    float average;

    for(i=0;i<n;i++)
    {
        total += marks[i];

        if(marks[i]>highest)
            highest=marks[i];

        if(marks[i]<lowest)
            lowest=marks[i];
    }

    average=(float)total/n;

    printf("\nTotal = %d\n",total);
    printf("Average = %.2f\n",average);
    printf("Highest = %d\n",highest);
    printf("Lowest = %d\n",lowest);
}