#include <iostream>
using namespace std;
class Animal {
    public :
   Animal (){
        cout<<"a";
    }
    virtual ~Animal (){
     cout<<"ad";   
    }
};
    class Anima : public Animal {
        int *a;
        public:
    Anima (){
        a=new int [100];
        cout<<"m";
    }
    ~Anima (){
        delete []a;
     cout<<"md";   
    }

};
int main(){
 Animal * b = new Anima();
 delete b;
}