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

void insert_tail(Node*& head, int data) {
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
void reverse_recursion(Node* n){
//    //base case
   if(n==NULL){
       return;
   }
   reverse_recursion(n->next);
   cout<<n->data<<" ";  //pore print korle reversly print hbe
    

}
void reverse(Node* &head,Node* cur){
    if(cur->next==NULL){
        head=cur;
        return;
    }
    reverse(head,cur->next);
    cur->next->next=cur;
    cur->next=NULL;
    
    
}
int main() {
    Node* head = NULL;
    int val;
    while (true) {
        cin >> val;
        if (val == -1)
            break;
        insert_tail(head, val);
    }
    print_List(head);
    reverse_recursion(head);
    reverse(head,head);
    cout<<endl;
    return 0;
}
