#include <iostream>
using namespace std;
class Animal {
    public :
    int a;
    int *b;
Animal(){
    a=7;
    b=new int (2); 
}
//damp
Animal (const Animal &obj){
    a=obj.a;
    b=new int (*obj.b);
}
~Animal (){
    delete b;
}
    void print (){
        cout<<a <<endl;
        cout<<b<<endl;
        cout<<*b<<endl;
     
}

};
int main(){
Animal obj1;
 
obj1.print() ;
Animal obj2=obj1 ;
 obj2.print() ;
 *obj2.b=6;
 obj1.print() ;
  obj2.print() ;
}