#include <stdio.h>
#include <stdlib.h>

void display(int arr[], int n);
void insert(int arr[], int *n);
void deleteElement(int arr[], int *n);
void update(int arr[], int n);
void linearSearch(int arr[], int n);
void binarySearch(int arr[], int n);
void sortArray(int arr[], int n);

int main()
{
    int n, choice, i;
    int *arr;

    printf("Enter size of array: ");
    scanf("%d", &n);

    arr = (int *)malloc((n + 20) * sizeof(int));

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    do
    {
        printf("\n===== DYNAMIC ARRAY OPERATIONS =====\n");
        printf("1. Display\n");
        printf("2. Insert\n");
        printf("3. Delete\n");
        printf("4. Update\n");
        printf("5. Linear Search\n");
        printf("6. Sort\n");
        printf("7. Binary Search\n");
        printf("8. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                display(arr, n);
                break;

            case 2:
                insert(arr, &n);
                break;

            case 3:
                deleteElement(arr, &n);
                break;

            case 4:
                update(arr, n);
                break;

            case 5:
                linearSearch(arr, n);
                break;

            case 6:
                sortArray(arr, n);
                break;

            case 7:
                binarySearch(arr, n);
                break;

            case 8:
                free(arr);
                printf("Memory Released.\n");
                break;

            default:
                printf("Invalid Choice\n");
        }

    } while(choice != 8);

    return 0;
}

void display(int arr[], int n)
{
    int i;

    printf("\nArray Elements:\n");

    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");
}

void insert(int arr[], int *n)
{
    int pos, value, i;

    printf("Enter Position: ");
    scanf("%d", &pos);

    printf("Enter Value: ");
    scanf("%d", &value);

    for(i = *n; i > pos - 1; i--)
        arr[i] = arr[i - 1];

    arr[pos - 1] = value;

    (*n)++;

    printf("Element Inserted.\n");
}

void deleteElement(int arr[], int *n)
{
    int pos, i;

    printf("Enter Position: ");
    scanf("%d", &pos);

    for(i = pos - 1; i < *n - 1; i++)
        arr[i] = arr[i + 1];

    (*n)--;

    printf("Element Deleted.\n");
}

void update(int arr[], int n)
{
    int pos, value;

    printf("Enter Position: ");
    scanf("%d", &pos);

    printf("Enter New Value: ");
    scanf("%d", &value);

    arr[pos - 1] = value;

    printf("Updated Successfully.\n");
}

void linearSearch(int arr[], int n)
{
    int key, i;

    printf("Enter Element: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++)
    {
        if(arr[i] == key)
        {
            printf("Found at Position %d\n", i + 1);
            return;
        }
    }

    printf("Element Not Found\n");
}

void sortArray(int arr[], int n)
{
    int i, j, temp;

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Array Sorted.\n");
}

void binarySearch(int arr[], int n)
{
    int key, low = 0, high = n - 1, mid;

    printf("Enter Element: ");
    scanf("%d", &key);

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(arr[mid] == key)
        {
            printf("Found at Position %d\n", mid + 1);
            return;
        }
        else if(arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf("Element Not Found\n");
}