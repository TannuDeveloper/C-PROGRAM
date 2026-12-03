#include<stdio.h>
#include<string.h>

int lengthOfLast_Word(char *str)
{
   int i = strlen(str)-1;
   int count=0;
    //   Remove space from right side
    while( i >= 0 && str[i] == ' ')
    {
       i--;
    }
    //   Count last word characters
    while(i>=0 && str[i]!=' ')
    {
        count++;
        i--;
    }
    return count;
}
int main()
{
    int size;
    printf("Enter array size\n");
    scanf("%d",&size);
    char str[size];
    printf("Enter a string\n");
    fgets(str,size,stdin);
    char * p = str;
    printf("Length of last word\n",lengthOfLast_Word(p));

    return 0;
}