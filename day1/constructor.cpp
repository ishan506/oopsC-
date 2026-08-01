 #include <iostream>
using namespace std;
class Animal {
int a;
//default constructor
// public :
// Animal(){
// this->a=12;
// cout<<"co"<<a;

//paramater constructor
public :
 Animal(int a){
this->a=a;
 cout<<"co"<<a;
}
//copy
Animal(Animal &obj){
    this->a=obj.a;
      cout<<"copy";
}
};
int main(){
     Animal a(10);
//     Animal obj(10);
//     Animal ramesh(20);
//  Animal a(70);
//  Animal *b=new  Animal(10) ;
Animal b=a;
Animal c(b);
}