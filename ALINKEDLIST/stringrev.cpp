#include<iostream>
#include<stack>
using namespace std;

void tops(stack<int>&s,int target){
    if(s.empty()){
       s.push(target);
        return;
    }
    int top=s.top();
s.pop();
tops(s,target);
s.push(top);

}

void rec( stack<int>&s){
if(s.empty()){
    return;
}
int target=s.top();
s.pop();
rec(s);
tops(s,target);

}
int main(){
    stack<int>s;
    s.push(10);
s.push(20);
s.push(30);
s.push(40);
s.push(50);
if(s.empty()){
    cout<<"empty";
}


rec(s);
while(!s.empty()){
    cout<<s.top();
    s.pop();
}

}