#include<stdio.h>
long SOD(long n);
int main(){
    long n= 2345;
    printf("Sum of digits is :%ld",SOD(n));
   
    return 0;
}
long SOD(long n){
    if (n==0)
    return 0;
    if (n==1)
    return 1;
    int d=n%10;
    n=n/10;
    return n;
}