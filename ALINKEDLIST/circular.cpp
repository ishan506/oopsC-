 #include<iostream>
 using namespace std;
 class queue{
    public :
int *arr;
int size ;
int front ;
int rare;
queue (int size){
    this->size = size ;
    arr = new int [size]();
    front = -1;
    rare = -1;
}
void push (int data){
//full 
if(front == 0 && rare == size -1 || rare == front -1){
cout<<"full";
}
else if (front ==-1){
    front =0;
    rare =0;
    arr[rare] = data ;
}
else if (front != -1 && rare == size-1){
rare = 0;
arr [rare] = data;
}
else {
    rare++;
arr [rare] = data;
}
}
void pop(){
if (front == -1){
cout<<"em";
}
else if (front ==0 &&  rare==0 ){
front =-1;
rare =-1;
}
else if (rare == size -1   ){
front = 0 ;
}
else {
    arr[front] = -1;
    front ++;
}
}
int sizes (){
return rare - front ;
}
void  print (){
    for(int i=0;i<size;i++){
cout<<arr[i];
    }
}
 };
 int main(){
queue q (10);
q.push(2);
q.push(4);

q.pop();
q.pop();
q.pop();
cout<<q.sizes();
q.print();


 }