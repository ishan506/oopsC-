#include<iostream>
using namespace std;
class queue{
    public:
int *arr;
int size;
int front;
int rare;
queue(int size){
    this->size=size;
    arr = new int[size];
    front = -1;
    rare= -1;
}
void push(int data ){
    //full
    if(front==0 && rare==size-1){
        cout<<"full";
    }
    else if(front == -1){
front = 0;
rare = 0 ;
arr[rare] = data;
    }
    else if (rare == size-1 && front !=0){
rare=0;
arr[rare] = data;
    }
    else {
rare++;
arr[rare] =data;
    }
}
};
int main(){
queue s(5);
s.push(4);
s.push(2);
}