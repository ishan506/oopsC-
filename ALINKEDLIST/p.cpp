  #include <iostream>
using namespace std;
 class node {
    public:
int data;
node * next;
node (int data){
    this->data=data;
    this->next=NULL;
}
~Node() {
        int value = this->data;

        if (this->next != NULL) {
            delete next;
            this->next = NULL;
        }

        cout << "Memory is free for node with data " << value << endl;
    }
 };
 int findlength(node * head){
int len=0;
node *p=head;
while( p!=NULL){
len++;
p=p->next;

}
return len;
}
void print (node *head){
node *temp=head;
while(temp!=NULL){
    cout<<temp->data<<" ";
    temp=temp->next;
}
}
 void h(node * &head , node * &tail  ,int data){
    //create
    if(head== NULL){
        node * newnode = new node (data);
        head=newnode;
        tail=newnode;
        return ;
    }
    node * newnode= new node (data);
//
newnode ->next=head;
head=newnode;
 }

 void t(node * &head , node * &tail  ,int data){
     if(head==NULL){
        node * newnode = new node (data);
        head=newnode;
        tail=newnode;
        return ;
    }
    //create
    node * newnode= new node (data);
//
 tail ->next=newnode;
tail=newnode;
 }
 
 void p(int data ,int position , node *&head , node *&tail){
   if(head==NULL){
        node * newnode = new node (data);
        head=newnode;
        tail=newnode;
        return ;
    }
    
    if(position==0){
       h(head, tail, 10);
       return;  
    }
    int len= findlength(head);
if(len==position){
    t(head , tail , data);
    return ;
}
    int i=1;
    node *p=head;
    while(i<position){
p=p->next;
i++;
    }
    node* curr = p->next;
    node *newNode = new node(data);

newNode->next = curr;
p->next = newNode;

void delete(int pos , node * head , node * tail){
    if(head==NULL){
        return;
    }
    if(pos==1){
        Node *temp=head;
        head->next=head;
        temp->next=NULL;
        delete temp;
    }
}


}
int main(){
 node * head =NULL;
    node *tail = NULL;
  h(head, tail, 10);   // 10
t(head, tail, 20);   // 10 20
h(head, tail, 5);    // 5 10 20
t(head, tail, 30);   // 5 10 20 30
h(head, tail, 1);    // 1 5 10 20 30
 print (head);
  p(  101 , 5 ,   head ,   tail);
  print (head);
}