#include <stdio.h>
int add(int , int );
int subtract(int , int );
int multiply(int , int );
float divide(int , int);
int isEven(int);
void printTable(int);

int main()
{
    int choice;
    int count = 0;          
    int a = 0, b = 0;
    int n;

    do
    {
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
        printf("5. Table of a number\n");
        printf("6. Even or odd\n");
        printf("0. Exit\n");
        printf("Enter your choice : ");
        scanf("%d", &choice);

        
        if (choice >= 1 && choice <= 4)
        {
            printf("Enter two numbers : ");
            scanf("%d %d", &a, &b);
        }

        switch (choice)
        {
            case 1:
                printf("Result = %.2f\n", (double)add(a, b));
                count++;
                break;
            case 2:
                printf("Result = %.2f\n", (double)subtract(a, b));
                count++;
                break;
            case 3:
                printf("Result = %.2f\n", (double)multiply(a, b));
                count++;
                break;
            case 4:
                if (b == 0)
                {
                    printf("Error: cannot divide by zero.\n");
                }
                else
                {
                    printf("Result = %.2f\n", divide(a, b));
                    count++;
                }
                break;
            case 5:
                printf("Enter a number : ");
                scanf("%d", &n);
                printTable(n);
                count++;
                break;
            case 6:
                printf("Enter a number : ");
                scanf("%d", &n);
                if (isEven(n))
                {
                    printf("%d is Even\n", n);
                }
                else
                {
                    printf("%d is Odd\n", n);
                }
                count++;
                break;
            case 0:
                printf("Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }

    } while (choice != 0);

    printf("Total successful calculations : %d\n", count);
    return 0;
}
int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

float divide(int a, int b)
{
    return (float)a / b;
}

int isEven(int n)
{
    if (n % 2 == 0)
    {
        return 1;
    }
    return 0;
}

void printTable(int n)
{
    for (int i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }
}