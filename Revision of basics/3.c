#include<stdio.h>
int main()
{
    int a,b;
    int sum;
    printf("Enter two numbers : ");
    scanf("%d %d",&a,&b);
    sum=a+b;
    printf("Sum = %d\n",sum);

    if(a>b)
    {
        printf("%d is bigger\n",a);
    }
    else
    {
        printf("%d is bigger\n",b);
    }
    if(sum%2==0)
    {
        printf("The sum is EVEN\n");
    }
    else
    {
        printf("The sum is ODD\n");
    }
    if(sum>=1000)
    {
        printf("Big Bill! Give 5%% discount : %.2f\n",(sum*0.95));
    }
    return 0;
}