#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* getIntersection(Node* headA, Node* headB) {
    Node* a = headA;
    Node* b = headB;
    while (a != b) {
        a = (a == nullptr) ? headB : a->next;
        b = (b == nullptr) ? headA : b->next;
    }
    return a;
}

int main() {
    Node* common = new Node(8);
    common->next = new Node(10);
    Node* a = new Node(1);
    a->next = common;
    Node* b = new Node(2);
    b->next = new Node(3);
    b->next->next = common;
    Node* inter = getIntersection(a, b);
    cout << (inter ? inter->data : -1) << endl;
    return 0;
}
