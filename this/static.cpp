#include <iostream>
using namespace std;
class Animal {
    public :
int x;
static void print (){
    cout<<"hello";
}
};
   
int main(){
    
Animal obj1;
Animal obj2;
 
Animal::print();
}