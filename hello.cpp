#include<iostream>
using namespace std;

int dectobinary(int decnum){
  int ans=0,pow=1;

  while(decnum>0){
    int rem=decnum%2;
    decnum /=decnum;

    ans+=(rem*pow);
    pow*=10;
  }
  return ans;
}

int main(){

cout<<dectobinary(10);
return 0;

}
