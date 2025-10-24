//c program to illustrate strcpy
#include<stdio.h>
#include<string.h>

int main(){

 char dest[50]="hey";
 char source[50];
 //before copying string
  printf("destination:%s", dest);
//after  copying destination to source
strcpy(source,dest);
printf("source :%s", source);
return 0;

}