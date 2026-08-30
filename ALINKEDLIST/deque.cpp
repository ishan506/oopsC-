#include<iostream>
using namespace std;
 class deque {
    public :
int *arr;
int size;
int rare;
int front;
deque(int size){
    this->size=size;
    arr = new int [size]();
    rare = -1;
    front =-1;
}
void pushrare(int data){
if(front == 0 && rare == size-1 || rare == front -1){
    cout<<"empty";
    return ;
}
else if (front == -1 && rare == -1){
    front =0;
    rare =0;

}
else if(rare == size -1 && front !=0){
rare =0;

}
else {
    rare++;
  
}
arr[rare] = data;
}
void poprare (){
   if(rare ==-1 && front==-1) {
cout<<"empty";
   }
   else if ( front == rare ){
front =-1;
rare =-1;
   }
   else if (rare ==0 ){
    rare = size -1;
   }
   else {
    arr[rare] =-1;
    rare --;
   }
}
void pushfront (int data){
    if(front == size -1 && rare == 0  || rare == front -1){
cout<<"front";
return;
    }
    else if (front == -1 &&  rare  == -1){
front =0;
rare =0;

    }
    else if (front == 0  ){
front = size -1;
    }
    else {
        front --;
    }
    arr[front] = data;
}
void popfront (){
     if(rare ==-1 && front==-1) {
cout<<"empty";
   }
   else if ( front == rare ){
front =-1;
rare =-1;
   }
   else if (front == size -1 ){
    front = 0;
   }
   else {
    arr[front] =-1;
    front ++;
   } 
}
void print (){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
 };
int main(){
deque dq(10);
dq.pushrare(10);
dq.pushrare(100);
dq.pushrare(1);
dq.pushrare(13);
dq.poprare();
dq.print();
}