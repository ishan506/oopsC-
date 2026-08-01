 #include <iostream>
using namespace std;
class Animal {
public :
    int a;

~Animal(){
      cout<<"o";
}
};
int main(){
// Animal r;
// r.a=6;
// return 0;
Animal *b = new Animal();
b->a=12;
delete b;
}