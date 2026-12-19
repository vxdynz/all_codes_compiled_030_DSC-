#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* addTwoNumbers(Node* l1, Node* l2) {
    Node dummy(0);
    Node* tail = &dummy;
    int carry = 0;
    while (l1 != nullptr || l2 != nullptr || carry != 0) {
        int sum = carry;
        if (l1 != nullptr) {
            sum += l1->data;
            l1 = l1->next;
        }
        if (l2 != nullptr) {
            sum += l2->data;
            l2 = l2->next;
        }
        carry = sum / 10;
        tail->next = new Node(sum % 10);
        tail = tail->next;
    }
    return dummy.next;
}

int main() {
    Node* a = new Node(2);
    a->next = new Node(4);
    Node* b = new Node(5);
    b->next = new Node(6);
    Node* res = addTwoNumbers(a, b);
    while (res != nullptr) {
        cout << res->data << " ";
        res = res->next;
    }
    cout << endl;
    return 0;
}
