#include <bits/stdc++.h>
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

int main() {
    Node* head = NULL;
    Node* tail = NULL;
    int data;
    int pos;

    while (true) {
        cin >> data;
        cin >> pos;
        if (data == -1 ) {
            break;
        } else if (pos > size(head)) {
            cout << "invalid" << endl;
        } else if (pos == 0) {
            insert_head(head, data);
        } else if (pos == size(head)) {
            insert_tail(head, tail, data);
        } else {
            insert_Pos(head, data, pos);
        }
    }

    print(head);
}
