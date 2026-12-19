#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* deleteValue(Node* head, int val) {
    if (head == nullptr) return nullptr;
    if (head->data == val) {
        Node* temp = head->next;
        delete head;
        return temp;
    }
    Node* curr = head;
    while (curr->next != nullptr && curr->next->data != val) {
        curr = curr->next;
    }
    if (curr->next != nullptr) {
        Node* temp = curr->next;
        curr->next = temp->next;
        delete temp;
    }
    return head;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head = deleteValue(head, 2);
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
    return 0;
}
