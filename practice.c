#include<stdio.h>
#include<string.h>
 int main(){
    char name1[10]= "hello";
    char name2[10];
    strcpy(name2,name1);
    
    printf("%s", name1);
    printf("%d", strlen(name1));
return 0;
 }
 