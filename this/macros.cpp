#include<iostream>
using namespace std;
#define a 3 
#define b 2 
#define p 7 

void sum (){
    cout<< p+a+b;

}
void sub (){
     cout<<p+a-b;
}
void mul (){
    cout<<p+a*b;
}


int main(){
sum();
sub();
mul();
}