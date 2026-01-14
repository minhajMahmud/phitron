#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

void insert_head(Node*& head, int data) {
    Node* newNode = new Node(data);
    newNode->next = head;
    head = newNode;
}

void insert_tail(Node*& head, Node*& tail, int data) {
    Node* newNode = new Node(data);
    if (head == nullptr) {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
}
void deleteNode(Node*& head, int index) {
    if (head == nullptr) {
        return;
    }

    if (index == 0) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }
    Node* current = head;
    int i = 1;
    while (current->next != nullptr && i < index) {
        current = current->next;
        i++;
    }

    if (current->next == nullptr) {
        return;
    }

    Node* temp = current->next;
    current->next = temp->next;
    delete temp;
}

int main() {
    int q;
    cin >> q;

    Node* head = nullptr;
    Node* tail = nullptr;

    for (int i = 0; i < q; i++) {
        int x, v;
        cin >> x >> v;
        switch (x) {
        case 0:
            insert_head(head, v);
            break;
        case 1:
            insert_tail(head, tail, v);
            break;
        case 2:
            deleteNode(head, v);
            break;
        }
        printList(head);
    }

    return 0;
}
