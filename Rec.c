#include<stdio.h>
long factorial(int n);
int main(){
    int n;
    int s;
    s=factorial(5);
    printf("Factorial is :%d\n",s);

}
long factorial(int n){
    if (n==0 && n==1){
        return 1;
    }else{
        return n*(n-1);
    }
}