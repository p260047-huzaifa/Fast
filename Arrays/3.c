#include<stdio.h>
#define ROWS 5
#define COL 5
int main()
{
  int  table[ROWS][COL];
  int sum=0;
    for(int i=0;i<ROWS;i++)
    {
        for(int j=0;j<COL;j++)
        {
            table[i][j]=(i+1)*(j+1);
        }
    }
    printf("Multiplication table (5 x 5):\n");
    for(int i=0;i<ROWS;i++)
    {
        for(int j=0;j<COL;j++)
        {
            printf("%4d",table[i][j]);
            sum+=table[i][j];
        }
        printf("\n");
    }
    printf("Diagonal : ");
    for(int i=0;i<ROWS;i++)
    {
        printf("%d ",table[i][i]);
    }
    printf("\n");
    printf("Sum of all numbers : %d",sum);

    return 0;
}