#include <stdio.h>

void displayAddress();
void swapNumbers();
void traverseArray();
void pointerArithmetic();

int main()
{
    int choice;

    do
    {
        printf("\n====== POINTER PLAYGROUND ======\n");
        printf("1. Display Memory Address\n");
        printf("2. Swap Two Numbers\n");
        printf("3. Traverse Array Using Pointer\n");
        printf("4. Pointer Arithmetic\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                displayAddress();
                break;

            case 2:
                swapNumbers();
                break;

            case 3:
                traverseArray();
                break;

            case 4:
                pointerArithmetic();
                break;

            case 5:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 5);

    return 0;
}

void displayAddress()
{
    int num;
    int *ptr;

    printf("Enter a number: ");
    scanf("%d", &num);

    ptr = &num;

    printf("Value = %d\n", *ptr);
    printf("Memory Address = %p\n", (void *)ptr);
}

void swapNumbers()
{
    int a, b, temp;
    int *p1, *p2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    printf("After Swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
}

void traverseArray()
{
    int arr[5], i;
    int *ptr;

    printf("Enter 5 elements:\n");

    for(i=0;i<5;i++)
        scanf("%d",&arr[i]);

    ptr = arr;

    printf("Array Elements:\n");

    for(i=0;i<5;i++)
    {
        printf("%d ", *(ptr+i));
    }

    printf("\n");
}

void pointerArithmetic()
{
    int arr[5]={10,20,30,40,50};
    int *ptr;

    ptr=arr;

    printf("Pointer Arithmetic:\n");

    for(int i=0;i<5;i++)
    {
        printf("Address = %p  Value = %d\n",(void*)ptr,*ptr);
        ptr++;
    }
}