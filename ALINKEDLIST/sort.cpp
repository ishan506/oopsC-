#include<iostream>
#include<stack>
using namespace std;

void sort (stack<int>&st, int target){
    if(st.empty()){
        st.push(target);
        return;
    }
    if(st.top()>=target){
st.push(target);
return;
    }
int topElement=st.top();
st.pop();
sort(st,target);
st.push(topElement);
}

void rec(stack<int>&st){
if(st.empty()){
     
    return;
}
int topElement=st.top();
st.pop();
rec(st);
sort(st, topElement);
}

int main(){
stack<int>st;
st.push(10);
st.push(20);
st.push(0);
st.push(0);
st.push(5);

rec(st);
while(!st.empty()){
    cout<<st.top()<<" ";
    st.pop();
}
}