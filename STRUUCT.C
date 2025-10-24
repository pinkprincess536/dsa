#include<stdio.h>
struct employee{
    char name[50];
    int id,salary;
}emp1[2];

int main(){
    
    int i;
    for(i=0;i<2;i++){
        scanf("%s %d %d", emp1[i].name, &emp1[i].id, &emp1[i].salary);
    }
    for(i=0;i<2;i++){
        printf("%s %d %d", emp1[i].name, emp1[i].id, emp1[i].salary);
    }
    return 0;
}
 
