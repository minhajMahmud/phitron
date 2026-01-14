#include<bits/stdc++.h>
#include<string>
using namespace std;

struct Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

void insert_Tail(Node*& head, int v) {
    Node* newNode = new Node(v);
    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        // temp is the last node
        temp->next = newNode;
    }
    
}

void print_List(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* head = NULL;

    while (true) {
        cout << "Option 1: Insert at tail" << endl;
        cout << "Option 2: Print linked List" << endl;
        cout << "Option 3: Break" << endl;
cout << "Inserted: " << v << endl;
    cout << "Updated Linked List: ";
    print_List(head);
        int op;
        cin >> op;

        if (op == 1) {
            int v;
            cin >> v;
            insert_Tail(head, v);
        } else if (op == 2) {
            print_List(head);
        } else if (op == 3) {
            break;
        }
    }

    return 0;
}
