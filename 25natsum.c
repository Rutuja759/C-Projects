#include<stdio.h>
int sum(int) ;
int main()
{
  int i,n=1;
  for ( i=1;i<=15;i++)
  {
    printf("%d\n",sum (n));
    n++ ;

  }
  return 0;
}
int sum (int n)
{ 
    int i;
    if (i == 15) 
     return n*(n+1)/2 ;
}