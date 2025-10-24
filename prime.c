#include<stdio.h>

int prime(int n){
    if (n<=1) 
    return 0;
    else
    for(int i=2;i<=n;i++){
        if(n % i==0)
        return 0;//divisible by i therefore it is not prime
        else 
        return 1;//it is prime
    }
}

void main(){
    int n;
    printf("enter number");
scanf("%d", &n);

    int result=prime(n);

        if (result==1)
        printf("it is prime");
    
    else 
    printf("it is not prime");
}