#include<stdio.h>
#include<string.h>

struct employee{
    int age;
};
 int main(){
    struct employee arr[3];
    arr[0].age=10;
    arr[1].age=12;
    arr[2].age=15;
 
 for(int i=0;i<3;i++){
    printf("%d\n", arr[i].age);
     }
     return 0;
     }