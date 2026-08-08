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

 int find (node * head){
   int len=0;
   node *p =  head;
   while(p!=NULL){
      len++;
      p=p->next;
   }
   return len;
 }
 void print(node * head){
    node * temp = head;
      while(temp != NULL){
cout<<temp->data<<" ";
temp=temp->next;
 }
}
node * mid(node * head){
if(head==NULL){
   return head;
}
if(head->next==NULL){
   return head;
}
node *slow=head;
// node *fast=head->next;
node *fast=head;
while(fast!=NULL){
   fast=fast->next;
   if(fast!=NULL){
       fast=fast->next;
       slow=slow->next;
   }
}
return slow;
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
     newnode->prev = NULL;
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
node* loop (node * head){
   node*start=head;
   node*end=head;
while(end!=NULL){
   end=end->next;
   if(end!=NULL){
      end=end->next;
       start =start->next;
   }
   
   if(start==end){
      start=head;
      break;
 
   }
}
node*p=end;
 while (start!=end){
   p=end;
   start=start->next;
   end=end->next;
 }
 p->next=NULL;
return start;
}
void deletenode (int pos , node * &head , node * &tail  ){
   if( head== NULL)return;
   // one 1 head
   if(pos==0){
      node *temp=head;
       head=head->next;
      if(head!=NULL){
         head->prev=NULL;
      }
      else{
         tail=NULL;
      }
       temp->next=NULL;
       delete temp;
       return;
   }
   //last
    int len = find(head);

if(pos == len-1){
      node *temp= tail;
      if(head==tail){
         head=NULL;
         tail=NULL;
         
         delete temp;
         return;
      }
      tail=tail->prev;
tail->next=NULL;
temp->prev=NULL;
delete temp;
return;
     
}

   //mid 
    int i=0;
    node *curr= head;
    while(i<pos){
      curr=curr->next;
      i++;
      
    }
    curr->prev->next=curr->next;
    curr->next->prev=curr->prev;

    curr->next=NULL;
    curr->prev=NULL;
    delete curr;
}
  node* reverse( node *prev , node *curr){
    if (curr == NULL){
        return prev;
      }
   node *temp= curr->next  ;
curr->next=prev;
prev=curr;
curr=temp;
return reverse(prev, curr);
}
node *reck(node * &head , int k){
   if(head==NULL){
      return head;
   }
   int i=  find(head);
   if(i<k){
return head;
   }
   node * prev= NULL;
   node * curr= head;
   node * forward = head->next;
   int count=0;
while(count<k && curr!=NULL){
   //rember
   forward = head->next;
   //
   curr->next=prev;
   prev=curr;
   curr=forward;
   count++;
}
//join 
 if(forward!=NULL){
head->next=reck(forward , k);
return prev;
}
return prev;
}
 int main(){
   //  node * head= NULL;
   //   node * tail= NULL;
    
// h(head ,tail, 10);
// t(head ,tail, 20);
// t(head ,tail, 30);
// t(head ,tail, 40);
// node *ptr20 = head->next;              // 20
// node *ptr30 = head->next->next;  // 30
// insertion (   2 , head , tail ,   25);
 
// deletenode (   0 , head , tail );
// print (head);
//  head = reverse(NULL, head);
// print(head);

//  cout<< mid(head)->data;

  node *head= new node(10);
  node *second= new node(20);
  node *third= new node(30);
  node *four= new node(40);
  head->next=second;
  second->next=third;
  third->next=four;
  four->next=NULL;
  four->next=second;
  
  node *ans = loop(head);
cout << ans->data;
 print(head);
 }