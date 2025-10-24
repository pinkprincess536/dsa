#include<stdio.h>
int main(){
    int a,sum=0;
    printf("enter number");
    do{
        scanf("%d", &a);
        sum += a;
    }while(a!=0);
    printf("total sum is %d", sum);
    return 0;
}