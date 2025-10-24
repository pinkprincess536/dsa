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
int main(){
printf("enter");
int start,end;
scanf("%d %d", &start,&end);
for(int i=start;i<=end;i++){
if(prime(i)==1){
    printf("%d", i);
}
   


}
return 0;
}

/*
void main(){
    int n;
    printf("enter number");
scanf("%d", &n);

    int result=prime(n);

        if (result==1)
        printf("it is prime");
    
    else 
    printf("it is not prime");
}*/
