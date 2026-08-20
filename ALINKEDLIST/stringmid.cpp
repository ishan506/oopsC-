#include<iostream>
#include<stack>
using namespace std;

void rec(stack<int>&s,int target){
    if(s.empty()){
        s.push(target);
        return;
    }
    int top=s.top();
s.pop();
rec(s,target);
s.push(top);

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
int target=s.top();
 
s.pop();
rec(s,target);

while(!s.empty()){
cout <<s.top()<<" ";
s.pop();
}
}