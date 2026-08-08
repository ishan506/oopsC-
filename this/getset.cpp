#include<iostream>
using namespace std;
class Animal {
    private :
    //when const then modify data member
mutable int a;
int *b;
 

public:
// Animal (){
// a=3;
// b= new int(5);
//new way initialization list
Animal():a(3) ,b(new int(5)) {}

int geta() const {
    a=9;
    return a;
}

void seta(int a){
this->a=a;
}
int getb() const{
    return *b;
}
void setb(int *b){
this->b=b;
}
};
void abc( int i){
 cout<<i.geta();
     cout<<i.getb();
}
int main(){
Animal i;
    abc(i);
   
    
   
    
}