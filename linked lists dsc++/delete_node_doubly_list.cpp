#include <iostream>
using namespace std;

struct DNode {
    int data;
    DNode* prev;
    DNode* next;
    DNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

DNode* deleteNode(DNode* head, DNode* target) {
    if (head == nullptr || target == nullptr) return head;
    if (head == target) head = target->next;
    if (target->next != nullptr) target->next->prev = target->prev;
    if (target->prev != nullptr) target->prev->next = target->next;
    delete target;
    return head;
}

int main() {
    DNode* head = new DNode(1);
    DNode* second = new DNode(2);
    head->next = second;
    second->prev = head;
    head = deleteNode(head, second);
    cout << head->data << endl;
    return 0;
}
