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
node *print (node * head){
  node *temp=head;
while(temp!=NULL){
  cout<<temp->data;
  temp=temp->next;
}
}
// node  *p(node*head){
//   node*prev=head;
  
//   while(prev->next!=NULL ){
//   if(prev->data == prev->next->data){
//      node*temp=prev->next;
//     prev->next=prev->next->next;
// temp->next=NULL;
// delete temp;
//   }
//   else{
//     prev=prev->next;
//   }
// }
// return head;
// }

node *sorted(node*head){
  node * p=head;
 
  while(p!=NULL){
    node *q=p->next;
    while(q!=NULL){
      if(p->data > q->data){
        int temp=p->data;
        p->data=q->data;
        q->data=temp;
      }
     
  q=q->next;
      
   
    }
      p=p->next;
  }
  return head;
}

node * remove(node*head){
  node*prev=head;
  while(prev->next!=NULL){
    if(prev->data == prev->next->data){
      node*temp=prev->next;
      prev->next=prev->next->next;
      delete temp;
    }
    else{
prev=prev->next;
   }
  }
  return head;
}
int main (){
 node *head= new node(10);
  node *second= new node(100);
  node *third= new node(10);
  node *four= new node(10);
   
  head->next=second;
  second->next=third;
  third->next=four;
  four->next=NULL;
   
 sorted(head);
 remove(head);
 print(head);
}