#include<stdio.h>

int sum(int n);

int main()
{
    printf("%d\n", sum(15));
    printf(" This program is yrt remain to understand truly!");
    return 0;
}

int sum(int n)
{
    return n * (n + 1) / 2;

}