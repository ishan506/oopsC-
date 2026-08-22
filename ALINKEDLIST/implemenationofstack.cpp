#include<iostream>
using namespace std; 
class Nstack {
int n ,s;
 int *arr ;
 int *top ;
 int *next;
 int freeindex;
 public :
 Nstack (int N ,int S){
    n=N;
    s=S;
    arr = new int [S];
        top = new int [N];
            next = new int [S];
 
 for(int i=0;i<N;i++){
    top[i]=-1;
 }
 for(int i=0;i<S-1;i++){
    next[i]=i+1;
 }
 next[S-1]=-1;
 freeindex=0;
 }
 bool push(int x ,int m){
    if(freeindex ==-1){
        return false;
    }
    // get freeindex
    int index = freeindex;
    //update  freeindex
    freeindex=next[index];
//put value 
arr[index]=x;
//connect  next element with previous top
next[index]= top[m-1];
top[m-1]=index;
    return true;
   
    
 }
 int pop(int m){
   if(top[m-1]==-1){
      return -1;
   }
    // Get top index
        int index = top[m - 1];

        // Update top
        top[m - 1] = next[index];

        // Add this index back to free list
        next[index] = freeindex;
        freeindex = index;

        return arr[index];
} 

  ~Nstack(){
   delete [] arr;
   delete [] top;
   delete [] next;
  }
};
int main(){
Nstack st(3,6);
cout << st.push(10, 1) << endl;
    cout << st.push(20, 1) << endl;
    cout << st.push(30, 2) << endl;
    cout << st.push(40, 3) << endl;

    cout << "Pop stack 1: " << st.pop(1) << endl;
    cout << "Pop stack 2: " << st.pop(2) << endl;
    cout << "Pop stack 3: " << st.pop(3) << endl;
}