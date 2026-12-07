#include<stdio.h>
#define Rows 3
#define col 4
int main()
{
    int total=0;
    float average=0;
    int topper=0;
    int topnum;
    int marks[Rows][col];
    for(int i=0;i<Rows;i++)
    {
        printf("Enter %d marks of student %d: ",col,i+1);
        for(int j=0;j<col;j++)
        {
            scanf("%d", &marks[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    printf("%-10s%6s%6s%6s%6s%8s%8s\n","Student","Sub1","Sub2","Sub3","Sub4","Total","Average");
    for(int i=0;i<Rows;i++)
    {
        total=0;
        printf("Student %-2d ",i+1);
        
        for(int j=0;j<col;j++)
        {
            printf("%6d ", marks[i][j]);
          total+=marks[i][j];
          
        }
        if(i==0 || total>topper)
          {
            topper=total;
            topnum=i+1;
          }  
         
        
        average=total/4.0;
        printf("%8d %9.2f\n",total,average);
    }
    printf("Class topper : Student %d with %d marks\n",topnum,topper);

    return 0;
}