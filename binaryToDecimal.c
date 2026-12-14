#include<stdio.h>
int main()
{
    int n,rem,d,j=1,dec=0,nsave;
    printf("Enter the number in binary\n");
    scanf("%d",&n);
    nsave=n;
    while(n > 0)
    {
        rem = n % 10;   // taking last digit 
        d = rem * j;
        dec = dec + d;
        j = j * 2;
        n = n/10; // skipping last digit
    }
    printf("Binay number = %d, Decimal number = %d\n",nsave,dec);
    return 0;
}