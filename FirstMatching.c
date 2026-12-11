#include<stdio.h>
#include<string.h>
int firstMatchingIndex(char* s) {
      int size=strlen(s); // Get string length
      for(int i=0;i<size;i++)  //Loop through characters
      {
        if(s[i]==s[size - i - 1])  //Compare front the back characters
        {
            return i;   // Return first matching index
        }
      }  
      return -1;  // Return -1 if no match found
}
int main()
{
   char s[100]; //Character array (string) to store user input
    //  Read the string from the user
    printf("Enter a string\n");
    scanf("%s",s);
    // Call the function and store the result
    int result=firstMatchingIndex(s);
    // Print the output
    printf("First matching index : %d\n",result);
    return 0;
}
