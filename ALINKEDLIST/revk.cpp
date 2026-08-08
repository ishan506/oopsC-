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
print (node * head){
  node *temp=head;
while(temp!=NULL){
  cout<<temp->data;
  temp=temp->next;
}
}
int find (node * head){
  int k=0;
  node *p=head;
  while(p!=NULL){
    k++;
    p=p->next;
  }
  return k;
}
 node * revk(node *head , int k){
  if(head==NULL){
    return head;
  }
  int i=find(head);
  if(i<k){
return head;
  }
  node *prev=NULL;
  node*curr=head;
  node*forward=curr->next;
  int count=0;
  while(count<k && curr!=NULL){
     forward=curr->next;
  curr->next=prev;
    prev=curr;
     curr=forward;
    
    count++;
  }
if(forward!=NULL){
   headm->next=revk(forward , k);
  return prev;
}
return prev;
 }
int main(){
node * head = new node(10) ;
node * second = new node(20) ;
node * third = new node(30) ;
node * four = new node(40) ;
node * five = new node(50) ;
node * six = new node(60) ;
head->next=second;
 second->next=third;
 third->next=four;
 four->next=five;
 five->next=six;
 six->next=NULL;
 head=revk(head,3);
 print(head);
}