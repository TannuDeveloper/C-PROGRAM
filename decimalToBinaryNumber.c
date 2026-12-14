#include<stdio.h>
long int binary(long int num);
int main()
{
    long int num;
    printf("Enter the decimal Number :\n");
    scanf("%ld",&num);
    printf("Decimal = %ld, Binary = %ld\n",num,binary(num));
    return 0;
}

long int binary(long int num)
{
    long int rem,a=1,bin=0;
    while(num > 0)
    {
        rem = num % 2;
        bin = bin + rem * a;
        num = num / 2;
        a*=10;
    }
    return bin;
}
