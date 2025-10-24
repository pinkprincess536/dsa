#include<stdio.h>

int factorial(int n){
    
    if(n==0)
    return 1;

    else 
return n * factorial(n-1);
}


int sumsum(int n){
    
    if (n==0)
    return 0;

    else
    return n + sumsum(n-1);

}

int main(){
  

    printf("the factorial of 5 is %d", factorial(5));
printf("sum is %d", sumsum(5));
return 0;
}

