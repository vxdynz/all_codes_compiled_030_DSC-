#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* sortZeroOneTwo(Node* head) {
    Node zeroD(0), oneD(0), twoD(0);
    Node* zero = &zeroD;
    Node* one = &oneD;
    Node* two = &twoD;
    Node* curr = head;
    while (curr != nullptr) {
        if (curr->data == 0) {
            zero->next = curr;
            zero = zero->next;
        } else if (curr->data == 1) {
            one->next = curr;
            one = one->next;
        } else {
            two->next = curr;
            two = two->next;
        }
        curr = curr->next;
    }
    zero->next = (oneD.next != nullptr) ? oneD.next : twoD.next;
    one->next = twoD.next;
    two->next = nullptr;
    return zeroD.next;
}

int main() {
    Node* head = new Node(2);
    head->next = new Node(0);
    head->next->next = new Node(1);
    head = sortZeroOneTwo(head);
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
    return 0;
}
