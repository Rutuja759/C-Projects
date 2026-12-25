#include <stdio.h>
int main()
{
  int num;
  int nof;
  int s;
 printf("Enter a number ");
 scanf("%d",&num);
 for(int i=1;i<=num;i++){
 s =  num % i;
}
 
 if (s==0){
 printf("Not a Prime number");
}else{
  printf("prime number");
}
return 0;
 }
