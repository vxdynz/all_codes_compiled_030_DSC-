#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

int lengthOfLoop(Node* head) {
    Node* slow = head;
    Node* fast = head;
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) {
            int cnt = 1;
            fast = fast->next;
            while (slow != fast) {
                cnt++;
                fast = fast->next;
            }
            return cnt;
        }
    }
    return 0;
}

int main() {
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    a->next = b;
    b->next = c;
    c->next = b;
    cout << lengthOfLoop(a) << endl;
    return 0;
}
