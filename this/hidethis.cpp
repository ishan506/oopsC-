 #include <iostream>
using namespace std;
class A{
   
public :
//  static int x;
   int x;
A() : x(0) {}
static void fun()  {
 //this
 //Inside a non-static member function:
 //Every non-static member function gets a hidden pointer called this.
// cout<<x;
//no this in static member function 
cout<<"hello";
}
};
//class  initialize
// int A::x;
int main(){
A obj1;
A obj2;
// obj1.x=8;

obj1.fun();
// A::x=5;
obj2.fun();

obj1.fun();
}