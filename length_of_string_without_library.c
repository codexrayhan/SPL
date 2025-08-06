


#include<stdio.h>
#include<string.h>
int main()
{
    char word[100];
    gets(word);

    int count = 0;
    for(int i=0;word[i]!='\0';i++)
    {
        count++;
    }
    printf("len = %d\n",count);
    printf("len = %d",strlen(word));

    return 0;
}
