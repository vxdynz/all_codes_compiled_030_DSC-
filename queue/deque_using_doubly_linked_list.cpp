#include <iostream>
using namespace std;

struct DNode {
    int data;
    DNode* prev;
    DNode* next;
    DNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class DequeDLL {
    DNode* head;
    DNode* tail;

public:
    DequeDLL() : head(nullptr), tail(nullptr) {}

    void pushFront(int x) {
        DNode* node = new DNode(x);
        if (!head) {
            head = tail = node;
            return;
        }
        node->next = head;
        head->prev = node;
        head = node;
    }

    void pushBack(int x) {
        DNode* node = new DNode(x);
        if (!tail) {
            head = tail = node;
            return;
        }
        tail->next = node;
        node->prev = tail;
        tail = node;
    }

    int front() {
        return head ? head->data : -1;
    }

    int back() {
        return tail ? tail->data : -1;
    }
};

int main() {
    DequeDLL dq;
    dq.pushBack(20);
    dq.pushFront(10);
    cout << dq.front() << " " << dq.back() << endl;
    return 0;
}
