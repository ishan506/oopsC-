#include<iostream>
#include<stack>
#include<vector>
using namespace std;
 
 vector<int>rec ( vector<int>&input){
     stack<int>st;
    st.push(-1);
    vector<int>ans(input.size());
for(int i=input.size()-1;i>=0 ; i--){
    int curr=input[i];

    //
    while(st.top()>=curr){
st.pop();
    }
    //
    ans[i]=st.top();
    //
    st.push(curr);
}
return ans;
}

int main(){
     vector<int>input;
 
input.push_back(2);
input.push_back(3);
input.push_back(6);
input.push_back(5);
input.push_back(1);
input.push_back(2);
vector<int>ans=rec(input);
 for(int i=0;i<input.size();i++){
    cout<<ans[i];
 }
}