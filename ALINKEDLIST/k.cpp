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

int main (){
 node *head= new node(10);
  node *second= new node(20);
  node *third= new node(30);
  node *four= new node(40);
   
  head->next=second;
  second->next=third;
  third->next=four;
  four->next=NULL;
   
 
}