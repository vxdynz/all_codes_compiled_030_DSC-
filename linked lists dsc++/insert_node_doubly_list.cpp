#include <iostream>
using namespace std;

struct DNode {
    int data;
    DNode* prev;
    DNode* next;
    DNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

DNode* insertAtEnd(DNode* head, int val) {
    DNode* node = new DNode(val);
    if (head == nullptr) return node;
    DNode* curr = head;
    while (curr->next != nullptr) curr = curr->next;
    curr->next = node;
    node->prev = curr;
    return head;
}

int main() {
    DNode* head = nullptr;
    head = insertAtEnd(head, 10);
    head = insertAtEnd(head, 20);
    head = insertAtEnd(head, 30);
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
    return 0;
}
