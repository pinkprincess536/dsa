#include<stdio.h>

int callbyvalue(int a,int b){
  int temp;
  temp=a;
  a=b;
  b=temp;
  printf("swapped values are %d %d", a,b);


}
int callbyreference(int *a,int *b){
  int temp;
  temp=*a;
  *a=*b;
  *b=temp;
  printf("the swapped values are %d %d", *a, *b);
}

int main(){
  int a,b;
  scanf("%d %d", &a,&b);
  callbyvalue(a,b);
  callbyreference(&a,&b);
  return 0;
}