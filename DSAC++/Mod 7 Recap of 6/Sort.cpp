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

int main() {
    Node* head = NULL;
    int val;
    while (true) {
        cin >> val;
        if (val == -1)
            break;
        insert_tail(head, val);
    }
    for(Node* i=head;i->next!=NULL;i=i->next) {//i er next jtokh na null hoi
        for(Node * j=i->next;j!=NULL;j=j->next){//j jtokn na null hoi&& j last nodeer ager prjnto jno cole
            if(i->data>j->data){
            swap(i->data,j->data);
        }
    }
    }

    print_List(head);
    return 0;
}
