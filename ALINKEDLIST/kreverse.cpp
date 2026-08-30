#include<iostream>
#include<queue>
using namespace std;
void rev(queue<int>&q){
  queue<int>q2;
  int k = q.size()/2;
  int count =0;
while(!q.empty()){
    int element = q.front();
     q.pop();
     q2.push(element);
     count++;
     if(k==count)break;

}
while(!q.empty()&& !q2.empty()){
    int first = q2.front();
    q2.pop();
    q.push(first);

    int second = q.front();
    q.pop();
    q.push(second);

}
//odd
 if(q.size()&1){
    int element = q.front() ;
    q.pop();
    q.push(element);
 }
}
int main(){
queue<int>q;
q.push(1);
q.push(3);
q.push(6);
q.push(8);
q.push(8);
rev(q);
 while(!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
}