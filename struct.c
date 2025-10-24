#include<stdio.h>


struct employee{
    int age;
    int street;
};
struct address{
    int flat;
     struct employee add;
};

int main(){
    struct address emp;
    scanf(" %d %d %d", &emp.add.age, &emp.add.street, &emp.flat);
    printf("age flat and street is  %d %d %d", emp.add.age, emp.add.street, emp.flat);
    return 0;
    }

