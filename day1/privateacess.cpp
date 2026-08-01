#include <iostream>
using namespace std;
class animal{
//data member
 private :
int a;
 public :
 int geta (){
 return a;
 }
 void seta(int a){
this->a=a;
 }
//member function 
void greet(){
    cout<<"sleep";
}
};
int main() {
     animal ramesh ;
     ramesh.seta(1);
  cout<<ramesh.geta();
ramesh.greet();
    return 0;
}