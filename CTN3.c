#include<stdio.h>
#include<math.h>
float squareArea(float side);
float circleArea(float rad);
float rectangleArea(float a,float b);
int main()
{
    float side=8;
    float rad =5;
    float a=12;
    float b=18;
    float sa;
    float ca;
    float ra;
    sa=squareArea(side);
    printf("Area of Square: %f\n",sa);
    ra=rectangleArea(a,b);
     printf("Area of rectangle: %f\n",ra);
    ca=circleArea(rad);
     printf("Area of Circle: %f\n",ca);
}
 float squareArea(float side){
    return side*side;
   
 }
 float circleArea(float rad){
    return 3.14*rad*rad;
 }
 float rectangleArea( float a, float b){
    return a*b;
 }
    