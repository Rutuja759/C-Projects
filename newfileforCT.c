#include <stdio.h>
int main()
{
int n,m;
int Prime=1;
printf("Enter a range of numbers: ");
scanf("%d %d",&n,&m);
if (n==1&&m>1){
  n=n+1;
}else if(n<=0&&m<=0){
  printf("prime numbers do not exist in this range");
}else{
  for(int i=2;i<=m;i++){
    for ( n; n<=m;n++){
    printf("%d",n%i);
    if (n%i==0){
      Prime =0;
      break;
    }
    else{
    printf("%d\n",n);
    }
  
}}}
  return 0;
 }
