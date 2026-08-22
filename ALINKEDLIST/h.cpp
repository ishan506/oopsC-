 #include<iostream>
 using namespace std;
 class Nstack {
    public :
int n;
int s;
int *top;
int *next;
int *arr;
int freeindex;
Nstack (int N ,int S){
    n=N
   s=S;
    arr = new int [N];
    top = new int [S];
    next = new int [N];
    freeindex=0;
    for(int i=0;i<N;i++){
        top[i]=-1;
    }
    for(int i=0;i<S-1;i++){
        next[i]=i+1;
    }
    next[S-1]=-1;
}
bool push(int x ,int m){
    if(freeindex ==-1){
        return -1;
    }
    int index = freeindex;
    freeindex = next[index];
    arr[index]=x;
    next[index]=top[m-1];
top[m-1]= index;
return true;
}

int pop (int m ){
if(top[m-1] ==  -1){
    return -1;
}
    int index=top[m-1];
    top[m-1]= next[index];
      freeindex= next[index];
    freeindex = index;
   
}
~Nstack (){
    delete [] arr;
    delete [] next ;
    delete []top;
}
 };
 int main(){
 Nstack st(2,3);
st.push(1,10);
st.push(2,20);
st.push(3,30);
st.pop(1);
 }