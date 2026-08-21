//Two Stacks in a Single Array

#include<iostream>
using namespace std;
class stack {
    public :
int * arr;
int size;
int top1;
int top2;
stack(int size){
    this->size=size;
    arr= new int[size]() ;
    top1=-1;
    top2=size;
}
 

void push1(int data){
    if(top2-top1==1){
        cout<<"overflow";
    }
    else{
        top1++;
        arr[top1]=data;
    }
}
void push2(int data){
     if(top2-top1==1){
        cout<<"overflow";
    }
    else{
        top2--;
        arr[top2]=data;
    }
}
void pop1(){
     if( top1==-1){
        cout<<"underflow";
    }
    else{
        top1--;
         
    }
}
void pop2(){
     if( top2==size){
        cout<<"underflow";
    }
    else{
        top2++;
         
    }
    }
    void print (){
         for(int i=0;i<size;i++){
cout<<arr[i]<<" ";
         }
        }
};
int main(){
stack s(10);
s.push1(10);
s.push2(10);
s.print();
}