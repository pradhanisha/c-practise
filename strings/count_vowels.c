#include<stdio.h>
int main() 
{
    char str[30];
    printf("enter a string:\n");
    scanf("%29s",str);
    int vowel=0,consonant=0;
    for(int i=0;str[i]!='\0';i++)
    {
     if(str[i]>='A'&& str[i]<='Z'||str[i]>='a'&& str[i]<='z') 
      {
        if(str[i]=='a'||str[i]=='e'||   str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
            vowel++;
        else
            consonant++;
       }
    }
    printf("vowel=%d",vowel);
    printf("consonant=%d",consonant);
    return 0;
}