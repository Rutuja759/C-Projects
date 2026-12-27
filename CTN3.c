#include<stdio.h>
#include<math.h>
int main(){
    long number;
    printf("Enter a number:");
    scanf("%d",&number);
    long long square = pow(number,2);
    printf("square is:%lld",square);
}