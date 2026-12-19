#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

bool searchKey(Node* head, int key) {
    while (head != nullptr) {
        if (head->data == key) return true;
        head = head->next;
    }
    return false;
}

int main() {
    Node* head = new Node(5);
    head->next = new Node(10);
    head->next->next = new Node(15);
    cout << (searchKey(head, 10) ? "Found" : "Not Found") << endl;
    return 0;
}
