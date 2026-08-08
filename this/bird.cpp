# include "bird.h"
#include <iostream>
using namespace std;
void sparrow :: eat(){
    cout<<"eat";
}
void sparrow ::fly (){
    cout<<"fly";
}
int main(){
sparrow s;
s.eat();
s.fly();
}