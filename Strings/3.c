#include<stdio.h>
#include<string.h>
int main()
{
    char word[30];
    
    printf("Enter a word : ");
    gets(word);
    int length=strlen(word);
    char rev[length];
    for(int i=0;word[i]!='\0';i++)
    {
        rev[i]=word[length-1-i];
    }

    if(strcmp(rev,word)==0)
    {
        printf("\"%s\" is a Palindrome",rev);
    }
    else
    {
        printf("\"%s\" is NOT a Palindrome",rev);
    }
    return 0;
}