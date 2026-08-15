#include<iostream>
using namespace std;
class node{
    public:
int data;
node*next;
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
node *sort(node*head){
    //dumpy
    node*headzero=new node(-1);
   node* tailzero=headzero;
    node*headone=new node(-1);
       node*tailone=headone;
     node*headtwo=new node(-1);
         node*tailtwo=headtwo;
         //
         node*curr=head;
         while(curr!=NULL){
if(curr->data==0){
            node*temp=curr;
           curr=curr->next;
           temp->next=NULL;

tailzero->next=temp;
tailzero=temp;
}
else if(curr->data==1){
            node*temp=curr;
           curr=curr->next;
           temp->next=NULL;

tailone->next=temp;
tailone=temp;
}
else{
    node*temp=curr;
           curr=curr->next;
           temp->next=NULL;

tailtwo->next=temp;
tailtwo=temp;
}


         }
node*temp=headone;
headone=headone->next;
temp->next=NULL;
delete temp;

temp=headtwo;
headtwo=headtwo->next;
temp->next=NULL;
delete temp;

if(headone!=NULL){
    tailzero->next=headone;

    if(headtwo!=NULL){
 tailone->next=headtwo;
    }
}
    else{
        tailzero->next=headtwo;
    }

temp=headzero;
headzero=headzero->next;
temp->next=NULL;
delete temp;
return headzero;

}

int main(){
node *head= new node(2);
node *second= new node(1);
node *third= new node(2);
head->next=second;
second->next=third;
third->next=NULL;
print(head);
 
head=sort(head);
print(head);
}