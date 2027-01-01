#include<stdio.h>

int main(){
  float price = 20.00;
  int *ptr = &price;
  ptr++;
  
  
  printf("%d", *ptr);
  return 0;
}