#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class QueueLinkedList {
    Node* frontNode;
    Node* rearNode;

public:
    QueueLinkedList() : frontNode(nullptr), rearNode(nullptr) {}

    void push(int x) {
        Node* node = new Node(x);
        if (rearNode == nullptr) {
            frontNode = rearNode = node;
            return;
        }
        rearNode->next = node;
        rearNode = node;
    }

    void pop() {
        if (frontNode == nullptr) return;
        Node* temp = frontNode;
        frontNode = frontNode->next;
        if (frontNode == nullptr) rearNode = nullptr;
        delete temp;
    }

    int front() {
        return frontNode ? frontNode->data : -1;
    }
};

int main() {
    QueueLinkedList q;
    q.push(5);
    q.push(15);
    cout << q.front() << endl;
    q.pop();
    cout << q.front() << endl;
    return 0;
}
