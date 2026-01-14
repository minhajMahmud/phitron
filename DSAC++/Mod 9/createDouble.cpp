/* complexity
              Array    singly           Doubly
insertHead -> O(N)     O(1)             O(1)
insertTail-> O(1)      O(1)             O(1)
insertAtPos-> O(n)     O(N)             O(N)

deleteHead-> O(N)     O(1)              O(1)
deleteTail-> O(1)     O(N)              O(1)
deleteAtPos-> O(n)     O(N)             O(N)
*/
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
    int main(){
    
       Node* head=new Node (10);
       Node* a=new Node(20);
       Node* b=new Node(30);
       Node* tail=b;
       //connections
       head->next=a;
       a->prev=head;
       a->next=b;
       b->prev=a;
       print(head);
       reverse(tail);
}

