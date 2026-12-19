#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* insertAtTail(Node* head, int val) {
    Node* node = new Node(val);
    if (head == nullptr) return node;
    Node* curr = head;
    while (curr->next != nullptr) curr = curr->next;
    curr->next = node;
    return head;
}

int main() {
    Node* head = nullptr;
    head = insertAtTail(head, 10);
    head = insertAtTail(head, 20);
    head = insertAtTail(head, 30);
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
    return 0;
}
