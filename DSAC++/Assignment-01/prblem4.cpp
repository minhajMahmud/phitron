#include <iostream>

using namespace std;

struct Node {
  int data;
  Node *next;
};
Node *head = NULL;
void insertHead(int value) {
  Node *newNode = new Node();
  newNode->data = value;
  newNode->next = head;
  head = newNode;
}
void insertTail(int value) {
  if (head == NULL) {
    insertHead(value);
    return;
  }
  Node *curr = head;
  while (curr->next != NULL) {
    curr = curr->next;
  }
  Node *newNode = new Node();
  newNode->data = value;
  curr->next = newNode;
}
void deleteNode(int index) {
  if (head == NULL) {
    return;
  }
  if (index == 0) {
    head = head->next;
    return;
  }
  Node *curr = head;
  int i = 0;
  while (curr->next != NULL && i < index-1) {
    curr = curr->next;
    i++;
  }

  if (curr->next == NULL) {
    return;
  }

  Node *temp = curr->next;
  curr->next = temp->next;
  delete temp;
}

void printList() {
  Node *curr = head;
  while (curr != NULL) {
    cout << curr->data << " ";
    curr = curr->next;
  }
  cout << endl;
}
int main() {
  int Q;
  cin >> Q;
  for (int i = 0; i < Q; i++) {
    int x, v;
    cin >> x >> v;
    if (x == 0) {
      insertHead(v);
    } else if (x == 1) {
      insertTail(v);
    } else if (x == 2) {
      deleteNode(v);
    }
    printList();
  }

  return 0;
}
