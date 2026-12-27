#include<stdio.h>
#include<string.h>

const char* wth(char str[]);
int main(){
char str[20];
printf("Enter weather summer or winter: ");
scanf("%s",str);
printf("It is %s\n",wth(str));
return 0;
}
const char* wth(char str[]){
    if (strcmp(str,"summer")==0){
    return "Hot";
    }
   if (strcmp(str,"winter")==0){
    return "Cold" ;

   }return "Unknown";//Fallback if user types something else

}