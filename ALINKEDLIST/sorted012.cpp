 #include<iostream>
 using namespace std;
 class  node{
    public:
int data;
node* next;
node(int data){
    this->data=data;
    this->next=NULL;
}
 };
 void print(node* head){
    node * temp=head;
    while(temp!=NULL){
        cout<<temp->data;
temp=temp->next;
    }
 }
 node*c(node* &head){
    node * zerohead= new node(-1);
    node* zerotail=zerohead;
     node * onehead= new node(-1);
     node* onetail=onehead;
      node * twohead= new node(-1);
      node* twotail=twohead;

         node* curr = head; 
  while(curr != NULL) {
      if(curr->data==0){
        // 
        node *temp=curr;
         curr = curr->next;
        temp->next=NULL;

        zerotail->next=temp;
        zerotail=temp;
      }
      else if(curr->data==1){
           node *temp=curr;
       curr = curr->next;
        temp->next=NULL;
         onetail->next=temp;
        onetail=temp;
      }
      else{
        node *temp=curr;
       curr = curr->next;
        temp->next=NULL;
         twotail->next=temp;
        twotail=temp;
      }
    }
    //dumpy delete 
    node*temp=onehead;
    onehead=onehead->next;
temp->next=NULL;
delete temp;

temp=twohead;
    twohead=twohead->next;
temp->next=NULL;
delete temp;


if(onehead!=NULL){
    zerotail->next=onehead;
    if(twohead!=NULL){
         onetail->next=twohead;
    }
    else{
        onetail->next=twohead;
         
    }
}
     temp =zerohead;
zerohead=zerohead->next;
temp->next=NULL;
 delete temp;
   

 return zerohead;
 }
 int main(){
    node* head= new node(1);
    node* second= new node(0);
    head->next=second;
    second->next=NULL;
print(head);
head=c(head);
print(head);
 }