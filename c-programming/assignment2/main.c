#include <stdio.h>
#include <string.h>
#include <ctype.h>

void stringLength(char str[]);
void reverseString(char str[]);
void palindrome(char str[]);
void countCharacters(char str[]);
void frequency(char str[]);

int main()
{
    char str[100];
    int choice;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    do
    {
        printf("\n========== STRING UTILITY TOOLKIT ==========\n");
        printf("1. Find Length\n");
        printf("2. Reverse String\n");
        printf("3. Check Palindrome\n");
        printf("4. Count Vowels, Digits and Spaces\n");
        printf("5. Character Frequency\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                stringLength(str);
                break;

            case 2:
                reverseString(str);
                break;

            case 3:
                palindrome(str);
                break;

            case 4:
                countCharacters(str);
                break;

            case 5:
                frequency(str);
                break;

            case 6:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    }while(choice!=6);

    return 0;
}

void stringLength(char str[])
{
    printf("Length = %d\n",(int)strlen(str));
}

void reverseString(char str[])
{
    char rev[100];
    int i,j;

    for(i=strlen(str)-1,j=0;i>=0;i--,j++)
    {
        rev[j]=str[i];
    }

    rev[j]='\0';

    printf("Reversed String = %s\n",rev);
}

void palindrome(char str[])
{
    char rev[100];
    int i,j;

    for(i=strlen(str)-1,j=0;i>=0;i--,j++)
    {
        rev[j]=str[i];
    }

    rev[j]='\0';

    if(strcmp(str,rev)==0)
        printf("Palindrome String\n");
    else
        printf("Not a Palindrome\n");
}

void countCharacters(char str[])
{
    int vowels=0,digits=0,spaces=0,i;

    for(i=0;str[i]!='\0';i++)
    {
        char ch=tolower(str[i]);

        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
            vowels++;

        else if(isdigit(str[i]))
            digits++;

        else if(str[i]==' ')
            spaces++;
    }

    printf("Vowels = %d\n",vowels);
    printf("Digits = %d\n",digits);
    printf("Spaces = %d\n",spaces);
}

void frequency(char str[])
{
    int i,j,count;

    for(i=0;str[i]!='\0';i++)
    {
        count=1;

        if(str[i]=='*')
            continue;

        for(j=i+1;str[j]!='\0';j++)
        {
            if(str[i]==str[j])
            {
                count++;
                str[j]='*';
            }
        }

        if(str[i]!='*')
            printf("%c = %d\n",str[i],count);
    }
}