#include<bits/stdc++.h>
#include<string>
using namespace std;
struct Node{
    public:
    int data;
    Node*next;
    Node(int data){
        this->data=data;
        this->next=NULL;
    }
};
void print_List(Node*head){
    Node*temp=head;
    while(temp!=NULL){
      cout<<temp->data<<" ";
      temp=temp->next;  
    }
    cout<<endl;
}
void insert_tail(Node* head, int data) {
    Node* newNode = new Node(data);
    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    
}
int count(Node* head) {
    Node* temp = head;
    int count = 0;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}
Node* insert(Node* head, int pos, int data) {
  Node* newNode = new Node(data); {
    Node* temp = head;
    for (int i = 1; i < pos - 1; i++) {
      temp = temp->next;
    }
      newNode->next = temp->next;
      temp->next = newNode;
    }
  return head;
}

Node* insert_head(Node* head, int data) {
    Node* newNode = new Node(data);
    newNode->next = head;
    head = newNode;
    return head;
}

int main() {
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);
    Node* d = new Node(50);
    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = NULL;

    print_List(head);

    int pos, val;
    cin >> pos >> val;

    if (pos > count(head)) {
        cout << "Invalid Position" << endl;
    } else if (pos == 0) {
        head = insert_head(head, val);
    } else if(pos == count(head)) {
        insert_tail(head, val);
    }
    else {
        head = insert(head, pos, val);
    }

    print_List(head);

    return 0;
}
