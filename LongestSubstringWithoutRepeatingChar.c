#include<stdio.h>
#include<string.h>
int lengthOfLongestSubstring(char *s);
int main()
{
    int size;
     printf("Enter a sixe\n");
     scanf("%d",&size);
     
     char s[size +1];
     printf("Enter a string\n");
     scanf("%s",s);
     int result= lengthOfLongestSubstring(s);
     printf("Longest Substring length = %d",result);
    return 0;
}

int lengthOfLongestSubstring(char* s) {
    int max=0;
    int left=0;
    // Store the last seen index of each character
    int lastIndex[128]={0};
    // Calculate string length once
    for(int right=0;right<strlen(s);right++)
    {
        // Get the current character
        char ch=s[right];
        // Move left pointer forward if character was seen before
        left = (left > lastIndex[ch]) ? left : lastIndex[ch];
        // Calculate current substring length
        int length = right - left + 1;
        // Update maximum  substring length
        if(length > max)
        {
            max = length;
        }
        // Store the next valid index of current character 
        lastIndex[ch] = right + 1;
    }       
    return max;
}