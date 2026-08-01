//object copy and pointer copy.

#include<iostream>
using namespace std;
class A{
public :
int a;
};
int main(){
    //r is an object (instance) of the class A.
    // A r;
    // r.a=10;
    // A b=r;
    // cout<<b.a;
    //  r.a=100;
    //    cout<<b.a;

    A *r = new A;
    r->a=10;
   A *b= r;
    cout<<b->a;
     r->a=100;
 cout<<b->a;
}