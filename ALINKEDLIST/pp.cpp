 #include<iostream>
 using namespace std;
 class node{
    public :
int data;
node *next;
node * prev;
node (int data){
    
  
 this->data=data;
    this->next=NULL;
   this->prev=NULL;
}
~node (){

}
 };

 int find (node *head){
     int len=0;
     node *p=head;
      while(p!=NULL){
        len++;
       p= p->next ;
      }
      return len;
 }
 void print(node * head){
    node * temp = head;
      while(temp != NULL){
cout<<temp->data;
temp=temp->next;
 }
}
 void h(node * &head , node * &tail, int data){
    if(head ==NULL){
       node * newnode = new node (data);
       head=newnode;
        tail=newnode;
       return; 
    }
    node * newnode = new node (data);
    newnode->next = head;
     head->prev=newnode;
    head= newnode;
 }
  void t(node * &head , node * &tail , int data){
    if(head ==NULL){
       node * newnode = new node (data);
       head=newnode;
        tail=newnode;
       return; 
    }
    node * newnode = new node (data);
     tail->next=newnode ;
      newnode->prev = tail;
    tail= newnode;
 }
 void insertion (int pos ,node * &head , node * &tail , int data ){
  if(head ==NULL){
       node * newnode = new node (data);
       head=newnode;
        tail=newnode;
       return; 
    }
    if(pos==0){
 h(head, tail, data);
       return;  
    }

    
   int len =find( head);
   if(len==pos){
    t(head , tail , data);
    return ;
   }
    int i=0;
    node * prev=head;
    while(i<pos-1){
        i++;
        prev=prev->next;
    }
    
    node * newnode = new node (data);
    newnode->next=prev->next;

 newnode->prev=prev;
    
     
      
      if ( prev->next != NULL){
  prev->next->prev=newnode;
      }
       prev->next =  newnode;
 
}
void deletenode (int pos ,node * &head , node * &tail  ){
   if(head==NULL){
      return;
   }
   //head
   if(pos==1){
      node*temp=head;
      head=head->next;
      temp->next=NULL;
      delete temp;
   }
   //last
    int len =find( head);
   if(len==pos){
    int i=0;
    node * prev=head;
    while(i<pos-2){
        i++;
    }
        prev->next=NULL;

        node * temp= tail;
tail=prev;
delete  temp;
return ;
   }

   //mid 
    int i=0;
    node * prev=head;
    while(i<pos-2){
        i++;
        prev=prev->next;
    }
    node*curr=prev->next;
   prev->next=curr->next ;
   curr->next = NULL;
   delete curr;
   }
 int main(){
    node * head= NULL;
     node * tail= NULL;
h(head ,tail, 10);
t(head ,tail, 20);
t(head ,tail, 30);
t(head ,tail, 40);
insertion (   2 , head , tail ,   25);
deletenode (   2 , head , tail );
print (head);
 }