#include <stdio.h>
#include<math.h>
int main()
 {// Armstrong number a number that euals the sum of all digits raised to its total number of digits 
  //eg:153 = 1^3+5^3+3^3=1+125+27=153
  //Write a program to find if a given number is armstrong number
  long num;
  printf("Enter a number: ");
  scanf("%ld", &num);
  long td;
  printf("Enter Total number of digits in %ld : ",num);
  scanf("%ld", &td);
  long ld1=num%10;
  num=num/10;
  long ld2=num%10;
  num=num/10;
  long ld3=num%10;
  num=num/10;
  long ld4=num%10;
  num=num/10;
  long ld5=num%10;
  num=num/10;
  long ld6=num%10;
  num=num/10;
  long ld7=num%10;
  num=num/10;
  long ld8=num%10;
  num=num/10;
  long ld9=num%10;
  num=num/10;
  long ld10=num%10;
  num=num/10;
  long ld11=num%10;
  num=num/10;
  long sum;
  if (td==1)
  {
    sum = pow(ld1,td);
    if (sum == num)
 { 
  printf("%ld is Armstrong number",num);
}
else 
   printf("%ld is not an Armstrong number",num);
  }
  else if (td==2)
  {
    sum = pow(ld1,td)+pow(ld2,td);
    if (sum == num)
 { 
  printf("%ld is Armstrong number",num);
}
else 
   printf("%ld is not an Armstrong number",num);
  }
  else if (td==3)
  {
    sum = pow(ld1,td)+pow(ld2,td)+pow(ld3,td);
    if (sum == num)
 { 
  printf("%ld is Armstrong number",num);
}
else 
   printf("%ld is not an Armstrong number",num);
  } 
  else if (td==4)
  {
    sum = pow(ld1,td)+pow(ld2,td)+pow(ld3,td)+pow(ld4,td);
    if (sum == num)
 { 
  printf("%ld is Armstrong number",num);
}
else 
   printf("%ld is not an Armstrong number",num);
  } else if (td==5)
  {
    sum = pow(ld1,td)+pow(ld2,td)+pow(ld3,td)+pow(ld4,td)+pow(ld5,td);
    if (sum == num)
 { 
  printf("%ld is Armstrong number",num);
}
else 
   printf("%ld is not an Armstrong number",num);
  }
  else if (td==6)
  {
    sum = pow(ld1,td)+pow(ld2,td)+pow(ld3,td)+pow(ld4,td)+pow(ld5,td)+pow(ld6,td);
    if (sum == num)
 { 
  printf("%ld is Armstrong number",num);
}
else 
   printf("%ld is not an Armstrong number",num);
  }
  else if (td==7)
  {
    sum = pow(ld1,td)+pow(ld2,td)+pow(ld3,td)+pow(ld4,td)+pow(ld5,td)+pow(ld6,td)+pow(ld7,td);
    if (sum == num)
 { 
  printf("%ld is Armstrong number",num);
}
else 
   printf("%ld is not an Armstrong number",num);
  }
  else if (td==8)
  {
    sum = pow(ld1,td)+pow(ld2,td)+pow(ld3,td)+pow(ld4,td)+pow(ld5,td)+pow(ld6,td)+pow(ld7,td)+pow(ld8,td);
    if (sum == num)
 { 
  printf("%ld is Armstrong number",num);
}
else 
   printf("%ld is not an Armstrong number",num);
  }
  else if (td==9)
  {
    sum = pow(ld1,td)+pow(ld2,td)+pow(ld3,td)+pow(ld4,td)+pow(ld5,td)+pow(ld6,td)+pow(ld7,td)+pow(ld8,td)+pow(ld9,td);
    if (sum == num)
 { 
  printf("%ld is Armstrong number",num);
}
else 
   printf("%ld is not an Armstrong number",num);
  }
  else if (td==10)
  {
    sum = pow(ld1,td)+pow(ld2,td)+pow(ld3,td)+pow(ld4,td)+pow(ld5,td)+pow(ld6,td)+pow(ld7,td)+pow(ld8,td)+pow(ld9,td)+pow(ld10,td);
    if (sum == num)
 { 
  printf("%ld is Armstrong number",num);
}
else 
   printf("%ld is not an Armstrong number",num);
  }
  else if (td==11)
  {
    sum = pow(ld1,td)+pow(ld2,td)+pow(ld3,td)+pow(ld4,td)+pow(ld5,td)+pow(ld6,td)+pow(ld7,td)+pow(ld8,td)+pow(ld9,td)+pow(ld10,td)+pow(ld11,td);
  if (sum == num)
 { 
  printf("%ld is Armstrong number",num);
}
else 
   printf("%ld is not an Armstrong number",num);
  }
  else
  printf("Warning:Please enter only less than 11 digits number");
  
 
 return 0;
 }