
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
void reverse(Node* tail){
    Node* tmp=tail;
    while(tmp!=NULL){
        cout<<tmp->data<<" ";
        tmp=tmp->prev;

    }
    cout<<endl;
}
void insertAtPos(Node*head,int pos,int data){
    Node * newNode= new Node(data);
    Node * tmp=head;

    // while(pos--){
    //     tmp=tmp->next;
    // }
    for(int i=1;i<pos-1;i++){
        tmp=tmp->next;
    }
newNode->next=tmp->next;// 100 er sate 30 link
tmp->next=newNode;//20 er next er sate 100 link 
newNode->next->prev=newNode;//30 er prev er sate 100 link
newNode->prev=tmp;//100 er prev e 20
}
void insertAtHead(Node* &head,Node* tail,int data){
       Node* newNode= new Node(data);
    if(head==NULL){

        head=newNode;
        tail=newNode;
        return;
    }
   newNode->next=head;//
   head->prev=newNode;
   head=newNode;
}
void insertAttail(Node * &head,Node* &tail,int data){
     Node * newNode= new Node(data);
    if(head==NULL){
        head=newNode;
        tail=newNode;
        return;
    }
   
    tail->next=newNode;
    newNode->prev=tail;
    tail=tail->next;// tail ke samner ghoeere pathailm

}
void reverseDouble(Node*head, Node*tail){
    Node* i=head;
    Node* j=tail;
    while(i!=j && i->next!=j){
        swap(i->data,j->data);
        i=i->next;
        j=j->prev
    }
}
int size(Node* head){
    Node* tmp=head;
    int cnt=0;
    while(tmp!=NULL){
        cnt++;
        tmp=tmp->next;
    }
    return cnt;
}
    int main(){
    
       Node* head=new Node (10);
       Node* a=new Node(20);
       Node* b=new Node(30);
       Node* c=new Node(40);
       Node* d=new Node(50);
       Node* tail=d;
       //connections
       head->next=a;
       a->prev=head;
       a->next=b;
       b->prev=a;
       b->next=c;
       c->prev=b;
       c->next=d;
       d->prev=a;
       int pos,data;
       cin>>pos>>data;
        if(pos>size(head)){
           cout<<" out of range"<<endl;
       }
    else    if(pos==0){
           insertAtHead(head,tail,data);
       }
       else if(pos==size(head)){
           insertAttail(head,tail,data);
       } 
       else{
           insertAtPos(head,pos,data);
       }
       print(head);
    //   reverse(tail);
    reverseDouble(head,tail);
    print(head);

    print(head);
}

