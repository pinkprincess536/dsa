#include<stdio.h>
#include<string.h>

struct employee{
    int age;
    char name[50];
    int id;
};

int main(){
    struct employee e1;
    printf("enter age name id");
    
    scanf(" %d %s %d", &e1.age, e1.name,&e1.id);
    printf(" %d %s %d", e1.age, e1.name,e1.id);
return 0;
}
