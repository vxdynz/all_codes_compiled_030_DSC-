#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* removeNthFromEnd(Node* head, int n) {
    Node* fast = head;
    Node* slow = head;
    for (int i = 0; i < n; i++) fast = fast->next;
    if (fast == nullptr) {
        Node* newHead = head->next;
        delete head;
        return newHead;
    }
    while (fast->next != nullptr) {
        fast = fast->next;
        slow = slow->next;
    }
    Node* del = slow->next;
    slow->next = del->next;
    delete del;
    return head;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head = removeNthFromEnd(head, 2);
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
    return 0;
}
