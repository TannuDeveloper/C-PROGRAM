#include<stdio.h>
int main()
{
    int a = 0;
    int b = 1;
    int c,n;
    // Take input from user
    printf("Enter a number\n");
    scanf("%d",&n);
    // Print Fibonacci series
    for(int i=1;i<=n;i++)
    {
      printf("%d\t",a);
    //  Calculate next number
      c = a + b;
    //  Update values
      a = b;
      b = c;
    }
   
    return 0;
}