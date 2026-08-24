 #include<iostream>
 using namespace std;
 class stack{
    public :
    int *arr;
    int n;
    int s;
    int *top;
    int *next;
    int topsize;
    stack(int N , int S){
top = new int (N);
next = new int (S);
arr = new int(S);
topsize=0;
for(int i=0;i<n;i++){
    top[i]=-1;
}
for(int i=0;i<s-1;i++){
    next[s]=i+1;
}
next[s]=-1;
    }
bool push(int x , int m ){
    if(topsize==-1){
        return false;
    }
int size = topsize;
topsize=arr[size];
arr[size]=x;
next [size]= top[m-1];
top[m-1]=size;
return true;
}
int pop( int m){
    if(top[m-1]==-1){
        return false;
    }
int size = arr[m-1];
top[m-1]=next[size];
 arr[size]=topsize;
topsize = size;
}
~stack(){
    delete [] arr;
    delete [] top;
    delete [] next;
}
 };
 int main(){
    stack ans (3,6);
ans.push(10,1);
ans.push(11,2);
ans.push(13,3);
cout<<ans.pop(2);
ans.pop(1);
 }