#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter number";
    cin>>n;
    int prod=1;
    for(int i=1;i<=n;i++){
         prod *= i;
    }
    cout<<"the value is"<<prod;
}