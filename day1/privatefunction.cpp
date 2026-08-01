  #include <iostream>
using namespace std;
class Animal{
private :
   void greet(){
cout<<"greet";
 }
public  :
   void call(){
    greet();
  }
};
int main(){
     Animal * r = new Animal;
r->call();
 
}