#include<stdio.h>
int main()
{
    int a,b;

    printf("Enter two numbers : ");
    scanf("%d %d",&a,&b);
    
    int choice;

    printf("\n1.Add 2.Subtract 3.Multiply 4.Divide\n");
    scanf("%d", &choice);

    switch (choice)
    {
        int c;
     case 1:
        
        c=a+b;
        printf("%d + %d = %d\n",a,b,c);
        break;

    case 2:
    c=a-b;
    printf("%d - %d = %d\n",a,b,c);
    break;
    
    case 3:
    c=a*b;
    printf("%d * %d = %d\n",a,b,c);
    break;

    case 4:
    if(b==0)
    {
        printf("Cannot be divided by zero\n");
        break;
    }
    else 
    {
        c=(float)a/b;
        printf("%d / %d = %.2f\n",a,b,c);
        break;
    }
    default:
    printf("Invalid choice!\n");
        break;
    }
    return 0;
}