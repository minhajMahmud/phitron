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

int search(Node* head, int x) {
    int pos = 0;
    bool flag = false;
    Node* temp = head;
    while (temp != NULL) {
        if (temp->data == x) {
            flag = true;
            break;
        }
        pos++;
        temp = temp->next;
    }
    if (flag) {
        return pos;
    } else {
        return -1;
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
    int t;
    cin >> t;

    while (t--) {
        Node* head = NULL;
        Node* tail = NULL;
        int val;
        while (true) {
            cin >> val;
            if (val == -1)
                break;
            insert_tail(head, tail, val);
        }

        int x;
        cin >> x;

        int searchelement= search(head, x);
        cout << searchelement << endl;
    }

    return 0;
}
