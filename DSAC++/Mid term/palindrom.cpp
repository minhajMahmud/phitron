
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
bool isPalindrome(Node* head,Node* tail){
    Node* tmp=head;
    while(tmp!=tail){
        if(tmp->data!=tail->data){
            return false;
        }
        tmp=tmp->next;
        tail=tail->prev;
    }
    return true;
    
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

    // cout << "List elements: ";
    // print(head);
    reverse(tail);
    if(isPalindrome(head,tail)){
        cout<<"Yes";
    }
    else{
        cout<<"No";
    }

    return 0;
}


