#include <stdio.h>
int main()
{
  //Write a program to print the smallest number
  int a,b,c;
  printf("Enter three numbers: ");
  scanf("%d %d %d",&a,&b,&c);
  int smallest = (a>b)?((b>c)?c:b):((a>c)?c:a);
  printf("The smallest number is:%d",smallest);
  return 0;
}