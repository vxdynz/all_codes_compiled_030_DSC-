#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* deleteMiddle(Node* head) {
    if (head == nullptr || head->next == nullptr) return nullptr;
    Node* slow = head;
    Node* fast = head->next->next;
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }
    Node* mid = slow->next;
    slow->next = mid->next;
    delete mid;
    return head;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head = deleteMiddle(head);
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
    return 0;
}
