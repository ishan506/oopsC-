 #include <iostream>
using namespace std;
class node {
  public :
int data;
node * next;
node (int data){
this->data=data;
this->next=NULL;
}
};
node* rec( node*head){
node*prev=NULL;
node*curr=head;
node*forward=curr->next;
while(curr!=NULL ){
forward=curr->next;
curr->next=prev;
prev=curr;
curr=forward;
}
return prev;
}
 void print (node * head){
  node *temp=head;
while(temp!=NULL){
  cout<<temp->data;
  temp=temp->next;
}
}
bool mid(node *head){
    node * slow=head;
    node*fast=head->next;
    while(fast!=NULL){
        fast=fast->next;
        if(fast!=NULL){
             fast=fast->next;
             slow=slow->next;
        }

    }
    if(fast==NULL){
        slow->next=rec(slow->next);
    }

//comp
 node*temp1=head;
 node*temp2=slow->next;
 while(temp2!=NULL){
  if(temp1->data!=temp2->data){
    return false;
  }
  else{
    temp1=temp1->next;
    temp2=temp2->next;
  }
}
  return true;
 }

int main (){
 node *head= new node(10);
  node *second= new node(20);
  node *third= new node(20);
  node *four= new node(10);
   
  head->next=second;
  second->next=third;
  third->next=four;
  four->next=NULL;
   
  
 if(mid(head)){
  cout<<"p";
 }
 else{
  cout<<"l";
 }
}
 