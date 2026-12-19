#include <iostream>
using namespace std;

struct DNode {
    int data;
    DNode* prev;
    DNode* next;
    DNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

DNode* reverseDLL(DNode* head) {
    if (head == nullptr || head->next == nullptr) return head;
    DNode* curr = head;
    DNode* last = nullptr;
    while (curr != nullptr) {
        last = curr->prev;
        curr->prev = curr->next;
        curr->next = last;
        curr = curr->prev;
    }
    return last->prev;
}

int main() {
    DNode* a = new DNode(1);
    DNode* b = new DNode(2);
    DNode* c = new DNode(3);
    a->next = b; b->prev = a;
    b->next = c; c->prev = b;
    DNode* head = reverseDLL(a);
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
    return 0;
}
