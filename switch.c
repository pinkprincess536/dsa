#include<stdio.h>
 int main(){
    int a;
printf("enter choice ");
scanf("%d", &a);
    switch(a){
        case 1:
        printf("sunday");
        break;
        case 2:
        printf("tuesday");
        break;
        default:
        printf("hi");
        break;

    }
    return 0;
 }