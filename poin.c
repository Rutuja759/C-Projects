#include<stdio.h>

int main(){
  float price = 20.00;
  float *ptr = &price;
  ptr++;
  printf(ptr++);
  printf(ptr--);
 return 0;
}