#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* rotateRight(Node* head, int k) {
    if (head == nullptr || head->next == nullptr || k == 0) return head;
    int len = 1;
    Node* tail = head;
    while (tail->next != nullptr) {
        tail = tail->next;
        len++;
    }
    k %= len;
    if (k == 0) return head;
    tail->next = head;
    int steps = len - k;
    Node* newTail = head;
    for (int i = 1; i < steps; i++) newTail = newTail->next;
    Node* newHead = newTail->next;
    newTail->next = nullptr;
    return newHead;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head = rotateRight(head, 2);
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
    return 0;
}
