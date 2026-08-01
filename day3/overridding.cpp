//runtime polymorphism
//upcasting
#include <iostream>
using namespace std;
 class Animal {
    public :
 virtual void papa(){
cout<<"sleep";
}
};
class child : public Animal {
    public :
    void papa() {
cout<<"no";
}
};


int main(){
    //1
 Animal *call= new child() ;
 call->papa();
 //down
   child * b =(child*)new Animal();
   b->papa();

}