#include <stdio.h>
int main()
{
    int choice;
    int count = 0;          
    int a = 0, b = 0;

    do
    {
        printf("\n===== Calculator =====\n");
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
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
                printf("Result = %d\n", a + b);
                count++;
                break;
            case 2:
                printf("Result = %d\n", a - b);
                count++;
                break;
            case 3:
                printf("Result = %.2f\n", (float)a * b);
                count++;
                break;
            case 4:
                if (b == 0)
                {
                    printf("Cannot divide by zero.\n");   
                }
                else
                {
                    printf("Result = %.2f\n", a / b);
                    count++;
                }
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