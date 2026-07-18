#include <stdio.h>

#define MAX 100

struct Product
{
    int id;
    char name[50];
    float price;
    int quantity;
};

struct Product p[MAX];
int count = 0;

void addProduct();
void displayProducts();
void searchProduct();
void updateProduct();
void sortByPrice();
void totalInventoryValue();

int main()
{
    int choice;

    do
    {
        printf("\n===== INVENTORY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Product\n");
        printf("2. Display Products\n");
        printf("3. Search Product\n");
        printf("4. Update Product\n");
        printf("5. Sort by Price\n");
        printf("6. Total Inventory Value\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                addProduct();
                break;

            case 2:
                displayProducts();
                break;

            case 3:
                searchProduct();
                break;

            case 4:
                updateProduct();
                break;

            case 5:
                sortByPrice();
                break;

            case 6:
                totalInventoryValue();
                break;

            case 7:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    }while(choice!=7);

    return 0;
}

void addProduct()
{
    printf("Enter Product ID: ");
    scanf("%d",&p[count].id);

    printf("Enter Product Name: ");
    scanf(" %[^\n]",p[count].name);

    printf("Enter Price: ");
    scanf("%f",&p[count].price);

    printf("Enter Quantity: ");
    scanf("%d",&p[count].quantity);

    count++;

    printf("Product Added Successfully!\n");
}

void displayProducts()
{
    int i;

    if(count==0)
    {
        printf("No Products Available!\n");
        return;
    }

    printf("\nProduct Details\n");

    for(i=0;i<count;i++)
    {
        printf("\nID : %d",p[i].id);
        printf("\nName : %s",p[i].name);
        printf("\nPrice : %.2f",p[i].price);
        printf("\nQuantity : %d\n",p[i].quantity);
    }
}

void searchProduct()
{
    int id,i;

    printf("Enter Product ID: ");
    scanf("%d",&id);

    for(i=0;i<count;i++)
    {
        if(p[i].id==id)
        {
            printf("\nProduct Found\n");
            printf("Name : %s\n",p[i].name);
            printf("Price : %.2f\n",p[i].price);
            printf("Quantity : %d\n",p[i].quantity);
            return;
        }
    }

    printf("Product Not Found!\n");
}

void updateProduct()
{
    int id,i;

    printf("Enter Product ID: ");
    scanf("%d",&id);

    for(i=0;i<count;i++)
    {
        if(p[i].id==id)
        {
            printf("Enter New Price: ");
            scanf("%f",&p[i].price);

            printf("Enter New Quantity: ");
            scanf("%d",&p[i].quantity);

            printf("Record Updated Successfully!\n");
            return;
        }
    }

    printf("Product Not Found!\n");
}

void sortByPrice()
{
    int i,j;
    struct Product temp;

    for(i=0;i<count-1;i++)
    {
        for(j=0;j<count-i-1;j++)
        {
            if(p[j].price>p[j+1].price)
            {
                temp=p[j];
                p[j]=p[j+1];
                p[j+1]=temp;
            }
        }
    }

    printf("Products Sorted Successfully!\n");
    displayProducts();
}

void totalInventoryValue()
{
    int i;
    float total=0;

    for(i=0;i<count;i++)
    {
        total += p[i].price * p[i].quantity;
    }

    printf("Total Inventory Value = %.2f\n",total);
}