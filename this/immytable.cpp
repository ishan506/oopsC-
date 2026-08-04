#include<iostream>
using namespace std;
int main(){
    //const data and non const pointer because * after const
   int  const *  a = new int (2);
cout<<*a;
// int b=3;
// *a=b;
// cout<<*a;
 int b=3;
a =&b;
cout<<*a;
}
