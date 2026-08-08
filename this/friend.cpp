#include <iostream>
using namespace std;
 class Animal {
  int x;
   public:
  Animal(){
    x=4;
  }
  friend class B;
  friend void prin (const Animal &);
 };
 class  B {
public :
void print (const Animal &obj){
  cout<<obj.x;
}
 };
 void prin (const Animal &obj){
  cout<<obj.x;
}
 int main(){
Animal obj;
B a;
a.print(obj);
prin(obj);
 }