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
void delAtPos(Node*& head,int pos){ //O(n)
    Node * tmp=head;
    for(int i=1;i<pos-1;i++){
        tmp=tmp->next; //tmp++
    }
    Node* deleteNode=tmp->next;// jeta del krvo
    tmp->next=tmp->next->next;//temp hocce del er ager node && tarpore etar sate link krte hbe tmp er next node
    tmp->next->prev=tmp;
    delete deleteNode;// jeta delete krvo
}
void delTail(Node*& head,Node*& tail){ //O(1)
    Node*deleNode=tail;
    tail=tail->prev;
    delete deleNode;
    if(tail==NULL){
        head=NULL;
    }
       tail->next=NULL;
 
}
void delHead(Node*& head,Node*&tail){   //O(1)

    Node*deleNode=head;
    head=head->next;
    delete deleNode; // age del lrte hbe then null lrte hbe jadi infity acces hoi
    if(head==NULL){
        tail=NULL;
    }
    head->prev=NULL; // garvage divbe null na krle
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
       Node* tail=c;
       //connections
       head->next=a;
       a->prev=head;
       a->next=b;
       b->prev=a;
       b->next=c;
       c->prev=b;
       int pos;
       cin>>pos;

       if(pos>=size(head)){
           cout<<" out of range"<<endl;
       }
       else if(pos==0){
           delHead(head,tail);
       }
       else if(pos==size(head)-1){
           delTail(head,tail);
       }
       else{
           delAtPos(head,pos);
       }
       print(head);
       reverse(tail);

    print(head);
}

