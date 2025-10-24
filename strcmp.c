#include<stdio.h>
#include<string.h>

int main(){
     char a[50]="hello";
     char b[50]="my";
     char c[50]="aswathi";
    
   int result1=strcmp(a,b);
    int result2=strcmp(b,c);
    int result3=strcmp(c,a);
     printf("result1 result2 result3 is %d %d %d", result1,result2,result3);
     return 0;
}