#include<stdio.h>

int sum(int n);

int main()
{
    printf("%d\n", sum(15));
    return 0;
}

int sum(int n)
{
    return n * (n + 1) / 2;
}