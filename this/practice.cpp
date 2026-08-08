#include <iostream>
using namespace std;
class Animal {
    public :
static int x;
void print (){
    cout<<x;
}
};
  int Animal::x;
int main(){
    
Animal obj1;
Animal obj2;
obj1.x=8;
obj2.print();
}