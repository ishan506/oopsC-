  #include <iostream>
using namespace std;
int n=9;
void v(int n){
    
       n=6;
    cout<<::n;
}
int main(){
   ::n=0; 
v(n);
}