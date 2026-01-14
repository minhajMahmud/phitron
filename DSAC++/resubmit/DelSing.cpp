#include<bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

int size(const Node* head) {
    const Node* temp = head;
    int count = 0;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

void print(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}
/*
void insert_Pos(Node* head, int data, int pos) {
    Node* newNode = new Node(data);
    Node* temp = head;
    for (int i = 1; i < pos - 1; i++) {
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}

void insert_head(Node*& head, int data) {
    Node* newNode = new Node(data);
    newNode->next = head;
    head = newNode;
}


void insert_tail(Node*& head, Node*& tail, int data) {
    Node* newNode = new Node(data);
    if (head == NULL) {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}
*/
void delete_Node(Node*& head, int pos) {
    Node * temp=head;
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    Node * todelete=temp->next;
    temp->next=temp->next->next;
    delete todelete;
}
void delete_head(Node*& head){
    Node* deleteNode=head;
    head=head->next;
    delete deleteNode;
}
void delete_tail(Node*& head){
    Node* temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    Node* deleteNode=temp->next;
    temp->next=NULL;
    delete deleteNode;
}
int main() {
    Node* head = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    Node* tail = d;
    head->next = b;
    b->next = c;
    c->next = d;
    d->next = NULL;
int pos;
cin>>pos;
if(pos>=size(head)){
    cout<<"invalid"<<endl;
}else if(pos==0){
    delete_head(head);
}
else{
delete_Node(head, pos);
}
print(head);
/*

    // int pos, data;
    // cin >> pos >> data;
    // if (pos > size(head)) {
    //     cout << "invalid" << endl;
    // } else if (pos == 0) {
    //     insert_head(head, data);
    // } else if (pos == size(head)) {
    //     insert_tail(head, tail, data);
    // } else {
    //     insert_Pos(head, data, pos);
     }
    print(head);
    */
}
