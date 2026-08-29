#include<iostream>
using namespace std;
class queue {
    public :
int *arr;
int size;
int front;
int rear;
queue(int size){
    this->size=size;
    arr = new int[size];
    front = 0;
    rear = 0;
}
void push(int data){
    if(rear==size){
cout<<"n";
    }
    else{
        arr[rear]=data;
rear++;
    }
}
void pop(){
    if(rear==front){
        cout<<"p";
    }
    else{
        arr[front] = -1;
        front++;
        if(front==rear){
            front =0;
            rear=0;
        }
    }
}
int getfront(){
    if(rear==front){
        return -1;
    }
    else{
return arr[front];
    }
}
int sizes(){
   return  rear-front;
}
bool empty(){
    if(rear==front){
return false;
    }
    else {
       return true; 
    }
    
}
};
int main(){
queue q(5) ;
q.push(7);
q.push(9);
q.push(2);
q.pop();
cout<<q.getfront();

}