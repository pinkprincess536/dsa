struct student{
    int age;
}
struct student2{
    struct student;
    int height;
}
int main(){
    struct student2 emp1={ {15}, 16};
    printf("%d %d", emp1.student.age, student2.height);
    return 0;
}