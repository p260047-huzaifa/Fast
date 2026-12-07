#include<stdio.h>
int main()
{
    char name[50];
    char upper[50];
    int length=0;
    printf("Enter your full name : ");
    gets(name);
    for(int i=0;name[i]!='\0';i++)
    {
        if(name[i]>='a' && name[i]<='z')
        {
            upper[i]=name[i]-32;
        }
        else
        {
            upper[i]=name[i];
        }    
        length++;
    }
    printf("Length : %d characters\n",length);
    printf("Name Card : ");
    puts(upper);
    printf("Initials : ");
for(int i=0;upper[i]!='\0';i++)
{
    if(i==0 || upper[i-1]==' ')
    {
        printf("%c.",upper[i]);
    }
}
    
    return 0;
}