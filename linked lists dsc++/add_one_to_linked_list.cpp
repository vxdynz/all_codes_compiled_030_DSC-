#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

int addHelper(Node* head) {
    if (head == nullptr) return 1;
    int carry = addHelper(head->next);
    int sum = head->data + carry;
    head->data = sum % 10;
    return sum / 10;
}

Node* addOne(Node* head) {
    int carry = addHelper(head);
    if (carry > 0) {
        Node* node = new Node(carry);
        node->next = head;
        return node;
    }
    return head;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(9);
    head->next->next = new Node(9);
    head = addOne(head);
    while (head != nullptr) {
        cout << head->data;
        head = head->next;
    }
    cout << endl;
    return 0;
}
