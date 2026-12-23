#include <stdio.h>
int main()
 {
  int marks;
  printf("Enter marks: ");
  scanf("%d",&marks);
  if(marks>30 && marks<=100)
   printf("PASS");
  else if (marks>100)
  printf("Wrong marks");
  else
  printf("FAIL");
  return 0;
 }