#include <iostream>
using namespace std;

struct DNode {
    int data;
    DNode* prev;
    DNode* next;
    DNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

int main() {
    DNode* head = new DNode(1);
    DNode* second = new DNode(2);
    DNode* third = new DNode(3);
    head->next = second;
    second->prev = head;
    second->next = third;
    third->prev = second;
    DNode* curr = head;
    while (curr != nullptr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
    return 0;
}
