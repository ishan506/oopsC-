#include<iostream>
#include<queue>
using namespace std;
void rev(int arr [] , int k , queue<int>&q){
    int size = 6 ;
    for(int i=0;i<k;i++){
        if(arr[i]<0){
            q.push(i);
        }
    }
        for(int i=k;i<size;i++){
            if(q.empty()){
                cout<<0;
            }
            else {
                cout<<arr[q.front()];
            }
            while(!q.empty() && i-q.front() >= k){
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
             cout<<arr[q.front()];
            }
}
int main(){
    queue<int>q;
int arr [] = {-1 ,3 , 4 ,5 , 9 ,-3};
int k = 4;
rev(arr, k , q);
}