#include <iostream>
#include <string>
using namespace std;

class abstractemployee{
    virtual void AskForPromotion()=0;
};

class employee: abstractemployee{
private:    
int Age;
    string Name;
    int Id;
    public:

    void setname(string name){
        Name=name;

    }
    void setage(int age){
        Age=age;
    }

    void setid(int id){
        Id=id;
    }
    string getname(){
        return Name;
    }
    int getage(){
        return Age;
    }
    int getid(){
        return Id;
    }
      
        
    
    void AskForPromotion(){
        if(Age>30)
        cout<<Name<<"got promoted"<<endl;
        else
        cout<<Name<<"sorry not promoted"<<endl;
    }
    employee(int age,string name,int id){
        Age=age;
        Id=id;
       Name=name;
    }
};
int main(){ 
    employee a=employee(12,"amanda",111);
  
   cout << "Name: " << a.getname() << endl;//we can only use getname etc etc to access private access modifier unless its protected
   cout << "Age: " << a.getage() << endl;
   cout << "ID: " << a.getid() << endl;
    
    return 0;
}