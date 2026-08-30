#include<iostream>
#include<queue>
using namespace std;
void rec(queue<int>&q , int k , int arr[]){
    int n =  5;
for(int i=0;i<k;i++){
if(arr[i]<0){
    q.push(i);
}
}
for(int i = k ; i<n;i++){
    if(q.empty()){
 cout<<0;
    }
    else{
 cout<< arr [q.front()];
    }
    while(!q.empty () && i - q.front()>=k){
        q.pop();
    }
if(arr[i]<0){
    q.push(i);
}

}
if(q.empty()){
    cout<<0;
}
else {
    cout<< arr[q.front()];
}

}
int main(){
    int arr [] = {-8 , 2 ,3 , -6 , 10};
    int k=2;
queue<int>q;
rec(q , k , arr);

}