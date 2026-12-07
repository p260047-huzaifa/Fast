#include<stdio.h>
#define ROWS 2
#define COL 3
int main()
{
    int shopA[ROWS][COL];
    int shopB[ROWS][COL];
    int total[ROWS][COL]={0};
    int final_value=0;

    printf("Branch A sales(row 1 = Cakes, row 2 = Breads):\n");
    for(int i=0;i<ROWS;i++)
    {
        for(int j=0;j<COL;j++)
        {
            scanf("%d", &shopA[i][j]);
        }
        printf("\n");
    }
    printf("Branch B sales(row 1 = Cakes, row 2 = Breads):\n");
    for(int i=0;i<ROWS;i++)
    {
        for(int j=0;j<COL;j++)
        {
            scanf("%d", &shopB[i][j]);
        }
        printf("\n");
    }
    printf("%15s%5s%5s%5s\n","Combined sales","Mon","Tue","Wed");
    for(int i=0;i<ROWS;i++)
    {
        
        if(i==0)
        {
            printf("Cakes\t     ");
        }
        else
        {
            printf("Bread\t     ");
        }
        for(int j=0;j<COL;j++)
        {
            total[i][j]=shopA[i][j]+shopB[i][j];
            printf("%5d",total[i][j]);
            final_value+=total[i][j];
        }
        printf("\n");
    }
    printf("Total items sold : %d",final_value);
    return 0;
}