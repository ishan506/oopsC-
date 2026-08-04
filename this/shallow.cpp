 #include <iostream>
using namespace std;
class Animal {
    public :
int a;
 int *b;
Animal(){
    a=9;
   b= new int (7);
}
// default dumb copy constructor 
// Animal (const Animal & obj){
// a=obj.a;
// b=obj.b;
// }
Animal (const Animal & obj){
a=obj.a;
 b= new int (*obj.b);
}
~Animal(){
delete b;
}
void print ()const{
    cout<<a<<endl << b<<endl << *b<<endl;
}
};
int main(){
Animal p;
cout<<"p"<<endl;
p.print();

Animal h=p;
h.print();
*h.b=4;

h.print();
p.print();
 
}