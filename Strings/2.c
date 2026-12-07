#include<stdio.h>
int main()
{
    char s[500];
    int vowel=0,cons=0,digit=0,words=0;
    int spaces=0;
    printf("Enter a sentence : ");
    gets(s);

    for(int i=0;s[i]!='\0';i++)
    {
        if(s[i]>='A' && s[i]<='Z')
        {
            s[i]=s[i]+32;
        }
    }
    for(int i=0;s[i]!='\0';i++)
    {
        char c=s[i];
        if(c>='a' && c<='z')
        {
            if(c=='a' || c=='e'|| c=='i'|| c=='o' || c=='u')
        {
            vowel++;
        }
        else
        {
            cons++;
        }
        }
    
        if(c>='0' && c<='9')
        {
            digit++;
        }
        if(c==' ')
        {
            spaces++;
        }
        if(c!=' '&& (i==0 || s[i-1]==' '))
        {
            words++;
        }
    }
    printf("Vowels : %d\n",vowel);
    printf("Consonants : %d\n",cons);
    printf("Spaces : %d\n",spaces);
    printf("Digits : %d\n",digit);
    printf("Words  : %d\n",words);

    return 0;
}