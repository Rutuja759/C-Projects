#include<stdio.h>
#include <math.h>
int main()
{
  //Write a program to check if a given character is digit or not
  char ch;
  printf("Enter a character:");
  scanf("%c", &ch);
  if(ch>='0' && ch<='9' ) /*Here i had made a mistake eaarlier by not writing 0 
  and 9 in '' because i was comparing a character to integer?*/
  {
    printf("%c is a digit",ch);

  }
  else{
    printf("%c is not a digit",ch);
  }
 return 0;
}