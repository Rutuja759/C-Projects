#include<stdio.h>
#include <math.h>
int main()
{
   // program to find average of three numbers
   float a,b,c,average;
   printf (" Enter any three numbers");
   scanf("%f %f %f",&a,&b,&c);
   average = (a+b+c)/3;
   printf("AVERAGE OF THE NUMBERS :%f\n",average);

    return 0;
}