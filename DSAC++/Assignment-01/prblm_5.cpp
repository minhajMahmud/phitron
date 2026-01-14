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

void print_List(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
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
void remove_duplicate(Node*& head,Node*& tail,int data) {
    Node* curr=head;
    while(curr!=NULL){
        Node* temp=curr;
        while(temp->next!=NULL){
            if(temp->next->data==curr->data){
                Node* temp2=temp->next;
                temp->next=temp->next->next;
    delete temp2;
            }else{
                temp=temp->next;
            }

        }
        curr=curr->next;
    }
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
    remove_duplicate(head, tail, val);
    print_List(head);
    return 0;
}
