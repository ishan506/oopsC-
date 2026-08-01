 #include <iostream>
using namespace std;
class Animal {
      public :
    int n;

void operator+(Animal  &b2){
int value1=this->n;
int value2= b2.n;
cout<<value1-value2;
}
};
int main(){
 Animal b1;
 Animal b2;
b1.n=1;
b2.n=4;
b1+b2;
}