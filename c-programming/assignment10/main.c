#include <stdio.h>

void inputArray(int arr[], int n);
void displayArray(int arr[], int n);
void largestSecondLargest(int arr[], int n);
void smallestSecondSmallest(int arr[], int n);
void reverseArray(int arr[], int n);
void removeDuplicates(int arr[], int n);
void frequency(int arr[], int n);
void linearSearch(int arr[], int n);
void sortArray(int arr[], int n);

int main()
{
    int arr[100], n, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    inputArray(arr, n);

    do
    {
        printf("\n====== LEETCODE ARRAY CHALLENGE ======\n");
        printf("1. Display Array\n");
        printf("2. Largest & Second Largest\n");
        printf("3. Smallest & Second Smallest\n");
        printf("4. Reverse Array\n");
        printf("5. Remove Duplicates\n");
        printf("6. Count Frequency\n");
        printf("7. Linear Search\n");
        printf("8. Sort Array\n");
        printf("9. Exit\n");

        printf("Enter Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                displayArray(arr,n);
                break;
            case 2:
                largestSecondLargest(arr,n);
                break;
            case 3:
                smallestSecondSmallest(arr,n);
                break;
            case 4:
                reverseArray(arr,n);
                break;
            case 5:
                removeDuplicates(arr,n);
                break;
            case 6:
                frequency(arr,n);
                break;
            case 7:
                linearSearch(arr,n);
                break;
            case 8:
                sortArray(arr,n);
                break;
            case 9:
                printf("Thank You!\n");
                break;
            default:
                printf("Invalid Choice!\n");
        }

    }while(choice!=9);

    return 0;
}

void inputArray(int arr[], int n)
{
    int i;

    printf("Enter Elements:\n");

    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
}

void displayArray(int arr[], int n)
{
    int i;

    for(i=0;i<n;i++)
        printf("%d ",arr[i]);

    printf("\n");
}

void largestSecondLargest(int arr[], int n)
{
    int largest, second, i;

    largest=second=arr[0];

    for(i=1;i<n;i++)
    {
        if(arr[i]>largest)
        {
            second=largest;
            largest=arr[i];
        }
        else if(arr[i]>second && arr[i]!=largest)
        {
            second=arr[i];
        }
    }

    printf("Largest = %d\n",largest);
    printf("Second Largest = %d\n",second);
}

void smallestSecondSmallest(int arr[], int n)
{
    int smallest, second, i;

    smallest=second=arr[0];

    for(i=1;i<n;i++)
    {
        if(arr[i]<smallest)
        {
            second=smallest;
            smallest=arr[i];
        }
        else if(arr[i]<second && arr[i]!=smallest)
        {
            second=arr[i];
        }
    }

    printf("Smallest = %d\n",smallest);
    printf("Second Smallest = %d\n",second);
}

void reverseArray(int arr[], int n)
{
    int i;

    printf("Reverse Array:\n");

    for(i=n-1;i>=0;i--)
        printf("%d ",arr[i]);

    printf("\n");
}

void removeDuplicates(int arr[], int n)
{
    int i,j,k;

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;)
        {
            if(arr[i]==arr[j])
            {
                for(k=j;k<n-1;k++)
                    arr[k]=arr[k+1];

                n--;
            }
            else
                j++;
        }
    }

    printf("Array after removing duplicates:\n");

    for(i=0;i<n;i++)
        printf("%d ",arr[i]);

    printf("\n");
}

void frequency(int arr[], int n)
{
    int visited[100]={0};
    int i,j,count;

    for(i=0;i<n;i++)
    {
        if(visited[i]==1)
            continue;

        count=1;

        for(j=i+1;j<n;j++)
        {
            if(arr[i]==arr[j])
            {
                count++;
                visited[j]=1;
            }
        }

        printf("%d occurs %d times\n",arr[i],count);
    }
}

void linearSearch(int arr[], int n)
{
    int key,i;

    printf("Enter Element: ");
    scanf("%d",&key);

    for(i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            printf("Found at Position %d\n",i+1);
            return;
        }
    }

    printf("Element Not Found\n");
}

void sortArray(int arr[], int n)
{
    int i,j,temp;

    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }

    printf("Sorted Array:\n");

    displayArray(arr,n);
}