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
void del(Node*& head, int pos) {
    if (head == NULL) {
        cout << "List is empty." << endl;
        return;
    }

    if (pos == 1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL) {
        cout << "Invalid position to delete." << endl;
        return;
    }

    Node* deleteNode = temp->next;
    temp->next = temp->next->next;
    delete deleteNode;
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

    int pos;
    cin >> pos;
    del(head, pos);

    print_List(head);

    return 0;
}



   