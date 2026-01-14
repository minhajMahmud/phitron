#include <bits/stdc++.h>
#include <string>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};
void print(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

void difference(Node* head) {
    if(head==NULL){
        return;
    }
int mx=INT_MIN, mn=INT_MAX;
Node*temp=head;
while(temp!=NULL){
    if(mx<temp->data){
        mx=temp->data;
    }
    if(mn>temp->data){
        mn=temp->data;
    }
    temp=temp->next;
}
cout<<mx-mn<<endl;    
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
int main() {
    Node* head = NULL;
    Node* tail = NULL;
    int val;
    while (true) {
        cin >> val;
        if (val == -1)
            break;
        insert_tail(head, tail, val);
    }

    difference(head);
    return 0;
}
