
#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node * prev;
    Node * next;
    Node(int data){
        this->data=data;
        this->prev=NULL;
        this->next=NULL;
    }
};
void print(Node* head){
    Node* tmp=head;
    while(tmp!=NULL){
        cout<<tmp->data<<" ";
        tmp=tmp->next;

    }
    cout<<endl;
}

    int main(){
    
       Node* head=new Node (10);
       Node* a=new Node(20);
       Node* b=new Node(30);
       Node* c=new Node(40);
       Node* tail=c;
       //connections
       head->next=a;
      
       a->next=b;
      
       b->next=c;
       c->next=a;
      Node* slow=head;
      Node* fast=head;
      bool flag=false;
      while(fast!=NULL&&fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
            if(fast==slow){
                flag=true;
                break;
            }
      }
      if(flag){
          cout<<"Cycle is present"<<endl;
      }else{
          cout<<"Cycle is not present"<<endl;
      }
      
      
}

