#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* mergeTwoLists(Node* a, Node* b) {
    Node dummy(0);
    Node* tail = &dummy;
    while (a != nullptr && b != nullptr) {
        if (a->data <= b->data) {
            tail->next = a;
            a = a->next;
        } else {
            tail->next = b;
            b = b->next;
        }
        tail = tail->next;
    }
    tail->next = (a != nullptr) ? a : b;
    return dummy.next;
}

int main() {
    Node* a = new Node(1);
    a->next = new Node(3);
    Node* b = new Node(2);
    b->next = new Node(4);
    Node* res = mergeTwoLists(a, b);
    while (res != nullptr) {
        cout << res->data << " ";
        res = res->next;
    }
    cout << endl;
    return 0;
}
