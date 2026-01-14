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
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}
void insert_tail(Node*& head, Node*& tail, int val) {
    Node* newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
        tail = newNode;
        return;
    }
    tail->next = newNode;
    tail = newNode;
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
int main() {
    Node* head1 = NULL;
    Node* tail1 = NULL;
    Node* head2 = NULL;
    Node* tail2 = NULL;

    int val;
    while (true) {
        cin >> val;
        if (val == -1)
            break;
        insert_tail(head1, tail1, val);
    }
    while (true) {
        cin >> val;
        if (val == -1)
            break;
        insert_tail(head2, tail2, val);
    }

    int size1 = getSize(head1);
    int size2 = getSize(head2);

    if (size1 != size2) {
        cout << "NO" << endl;
        return 0;
    }

    Node* temp1 = head1;
    Node* temp2 = head2;
    bool flag = true;

    while (temp1 != NULL) {
        if (temp1->data != temp2->data) {
            flag = false;
            break;
        }
        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    if (flag) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
