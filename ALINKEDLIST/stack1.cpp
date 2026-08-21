 //“Stack Implementation Using Array in C++”
 //without class possible 
 //A class is useful when you want to keep the array + top + stack operations together:
 #include<iostream>
 using namespace std;
 class stack{
   private:
int *arr;
int size;
int top;
 public :
stack(int size ){
    this->size=size;
    arr=new int [size];
top=-1;
}
void push(int data){
if(size-top >1){
    top++;
arr[top]=data;
}
else{
    cout<<"l";
}
}
void pop(){
    if(top==-1){
        cout<<"k";
    }
    else{
    top--;
    }
}
int getsize(){
    return top+1;
}
bool empty() {
    if(top==-1){
return true;
    }
    else{
        return false;
    }
}
int gettop(){
return arr[top];
}
 };
 int main(){
    stack s(3);
    s.push(12);
    s.push(5);

while(!s.empty()){
    cout<<s.gettop();
    s.pop();
}
 }