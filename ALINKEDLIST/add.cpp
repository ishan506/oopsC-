#include<iostream>
using namespace std;
class node{
public:
int data;
node* next;
node(int data){
    this->data=data;
    this->next=NULL;
}
};
void print(node*head){
    node*temp=head;
    while(temp!=NULL){
      cout<<temp->data;
      temp=temp->next;  
    }
}
node* rev(node*head){
node*prev=NULL;
node*curr=head;
node*forward=curr->next;
while(curr!=NULL){
    forward=curr->next;
    curr->next=prev;
     prev=curr;
    curr=forward;
   
}
return prev;
}
node* add(node* &head , node* &head2){
     head=rev(head);
     head2=rev(head2);

     //add
     int count=0;
       node*anshead=NULL;
        node*anstail=NULL;
     while(head!=NULL && head2!=NULL){
      
int sum=count+head->data+head2->data;
        int digit= sum%10;
        count=sum/10;
        node*newnode=new node(digit);
         if(anstail !=NULL){
anstail->next=newnode;
anstail=newnode;
         }
         else{
anshead=newnode;
anstail=newnode;
         }
head=head->next;
head2=head2->next;
     }
     while(head!=NULL){
   
int sum=count+head->data ;
        int digit= sum%10;
        count=sum/10;
        node*newnode=new node(digit);
         
anstail->next=newnode;
anstail=newnode;
    head=head->next;
}
 while(head2!=NULL){
  node*anshead=NULL;
        node*anstail=NULL;
int sum=count+head2->data ;
        int digit= sum%10;
        count=sum/10;
        node*newnode=new node(digit);
         
anstail->next=newnode;
anstail=newnode;
     head2=head2->next;
}
if(count--){
    int sum=count;
     int digit= sum%10;
        count=sum/10;
        node*newnode=new node(digit);
        anstail->next=newnode;
        anstail=newnode;
}
anshead=rev(anshead);
return anshead;
}
int main(){
node*head=new node(1);
node*second=new node(2);
node*third=new node(2);
head->next=second;
second->next=third;
third->next=NULL;
node*head2=new node(1);
node*second2=new node(2);
head2->next=second2;
second2->next=NULL;
node* ans=add( head , head2);
print(ans);
}