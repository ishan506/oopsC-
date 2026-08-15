#include<iostream>
#include<stack>
using namespace std;

int main(){
string s ="hello";
stack <char>p;
 for(char x : s){
    p.push(x);
 }
 string ans="";
while(!p.empty()){
    
    ans=ans+p.top() ;
    p.pop();
}
cout<<ans;
}

