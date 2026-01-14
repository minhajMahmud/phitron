#include <iostream>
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
    Node* current = head;
    while (current != NULL) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}
int getSize(Node* head) {
    int size = 0;
    Node* current = head;
    while (current != NULL) {
        size++;
        current = current->next;
    }
    return size;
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
void deleteNodeAt(Node*& head, int pos) {
  if (head == NULL) {
    return;
  }
  if (pos < 0 || pos >= getSize(head)) {
    cout << "Invalid index" << endl;
    return;
  }
  if (pos == 0) {
    Node* temp = head;
    head = temp->next;
    delete temp;
    return;
  }
  Node* temp = head;
  for (int i = 0; i < pos- 1; i++) {
    temp = temp->next;
  }

  Node* toDelete = temp->next;
  temp->next = toDelete->next;
  delete toDelete;
}
int main() {
    int q;
    cin >> q;
    Node* head = NULL;
    Node* tail = NULL;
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
                deleteNodeAt(head, v);
                break;
        }

        print(head);
    }

    return 0;
}
