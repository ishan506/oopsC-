#include <iostream>
using namespace std;
class node{
    public :
int data;
node * next;
node (int data){
     this->data= data;
    this->next=NULL;
}
};
void print (node *head  ){
node * temp = head;
while(temp!=NULL){
 cout<< temp ->data;
 temp=temp->next;
}
}
void h (node * &head ,node * &tail , int data  ){
    if(head==NULL){
      node *newnode = new node (data);
      head=newnode;
        tail=newnode;
        return;
    }
 node *newnode = new node (data);
 newnode->next=head;
 head=newnode;
}
void t (node * &head ,node * &tail, int data  ){
     if(head==NULL){
      node *newnode = new node (data);
      head=newnode;
        tail=newnode;
        return ;
     }
 node *newnode = new node (data);
 tail->next=newnode;
 tail=newnode;
}
int main(){
    node * head=NULL;
     node * tail=NULL;
h(head ,tail ,20);
print (head);
}