 #include<iostream>
 #include<queue>
 #include<stack>
 using namespace std;
  stack<int>s;
int reverse (queue<int>&q , int k){
    int c=0;
    if(k<=0 && k>size)return;
    while(!q.empty()){
int element =q.front();
q.pop();
s.push(element);
c++;
if(c ==k){
    break;
}
    }
    while(!s.empty()){
        int e = s.top();
        s.pop();
        q.push(e);
    }
    //left
    c=0;
    while(!q.empty() && n-k !=0){

        int temp = q.front();
        q.pop();
q.push(temp);
c++;
if(c == size-k)break;
    }
}
    void reverserec(queue<int>&q){
        if(q.size()==0){
            return;
        }
        int temp = q.front();
q.pop();
reverse(q);
q.push(temp);

    }

 int main(){
queue<int>q;
q.push(5);
q.push(9);
q.push(8);
 
reverse(q,1);
while(!q.empty()){
    cout<<q.front();
    q.pop();
}
 }