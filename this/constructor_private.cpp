#include<iostream>
using namespace std;
class Animal{
    int a;
   
    //private constructor
    Animal(int a): a(a){};
     public:
     //read
  int geta()const {
return a;
  }
    void seta(int x){
a=x;
    }
friend class f;
};
  class f{

public:
 Animal getc(int a)  {
return Animal(a); // Friend class can access private constructor
}
};
int main(){
   f a;
     Animal b= a.getc(4);
     cout<<b.geta();
      
}