#include<iostream>
#include<stack>

using namespace std;

int main(){
stack<int>st;
st.push(19);
st.push(13);
st.push(619);
// st.pop();
// st.pop();
// cout<<st.top();
 
//    if(!st.empty()){
//     cout<<"true";
//    }
// cout<<st.size();

while(!st.empty()){
    cout<<st.top();
    st.pop();
}
}