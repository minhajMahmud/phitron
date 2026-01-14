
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
int size(Node* head){
    Node* tmp=head;
    int cnt=0;
    while(tmp!=NULL){
        cnt++;
        tmp=tmp->next;
    }
    return cnt;
}
   int main() {
    Node* head = NULL;
    Node* tail = NULL;

    int data;
          cout << "Enter data (enter -1 to exit): ";
    while (true) {
  
        cin >> data;

        if (data == -1) {
            break;
        }

        insertAttail(head, tail, data);
    }

    cout << "List elements: ";
    print(head);

    cout << "Reversed list elements: ";
    reverse(tail);

    return 0;
}


