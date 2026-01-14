#include <bits/stdc++.h>
using namespace std;

// Define the Node structure
struct Node {
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

// Function to insert a node at the end of the linked list
void insertAtEnd(Node*& head, int data) {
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


void insert_at_position(Node*&head,int pos,int val){
Node*newNode=new Node;
Node*temp=head;
for(int i=0;i<position;i++){
temp=temp->next;
}
}

// Function to print the linked list
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    // Initialize an empty linked list
    Node* head = NULL;

    // Insert nodes at the end
    insertAtEnd(head, 1);
    insertAtEnd(head, 2);
    insertAtEnd(head, 3);
    insertAtEnd(head, 4);

    // Print the linked list
    cout << "Linked List: ";
    printList(head);

    // Insert at any position (position and value provided by the user)
    int position, value;
    cout << "Enter position and value for insertion: ";
    cin >> position >> value;

    insertAtPosition(head, position, value);

    // Print the updated linked list
    cout << "Updated Linked List: ";
    printList(head);

    return 0;
}
