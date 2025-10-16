// ReverseLinkedList.cpp
// Author: Mahvil
// Description: Program to reverse a singly linked list in C++
// Language: C++

#include <iostream>
using namespace std;

// Node structure for Linked List
struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

// Function to insert a new node at the end
void insert(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (!head) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next)
        temp = temp->next;
    temp->next = newNode;
}

// Function to reverse the linked list
Node* reverseList(Node* head) {
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while (curr != nullptr) {
        next = curr->next;  // store next node
        curr->next = prev;  // reverse the link
        prev = curr;        // move prev ahead
        curr = next;        // move curr ahead
    }

    return prev; // new head
}

// Function to print the linked list
void printList(Node* head) {
    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;

    // Insert elements
    insert(head, 10);
    insert(head, 20);
    insert(head, 30);
    insert(head, 40);
    insert(head, 50);

    cout << "Original Linked List: ";
    printList(head);

    // Reverse the linked list
    head = reverseList(head);

    cout << "Reversed Linked List: ";
    printList(head);

    return 0;
}
