#include <stdio.h>
int main()
 {
 char ch;
 printf("Enter a character:");
 scanf("%c",&ch);

 if (ch>='A' && ch<='Z'){
    printf("Upper Case Letter\n");
 }
 else if (ch>='a' && ch<='z'){
    printf("lower case Letter\n");
 }
 else{
    printf("Not a english letter");
 }
  return 0;
 }