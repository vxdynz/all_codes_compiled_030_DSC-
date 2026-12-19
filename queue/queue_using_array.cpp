#include <iostream>
using namespace std;

class QueueArray {
    int arr[100];
    int frontIdx, rearIdx;

public:
    QueueArray() : frontIdx(0), rearIdx(0) {}

    void push(int x) {
        if (rearIdx < 100) arr[rearIdx++] = x;
    }

    void pop() {
        if (frontIdx < rearIdx) frontIdx++;
    }

    int front() {
        return (frontIdx < rearIdx) ? arr[frontIdx] : -1;
    }

    bool empty() {
        return frontIdx == rearIdx;
    }
};

int main() {
    QueueArray q;
    q.push(10);
    q.push(20);
    cout << q.front() << endl;
    q.pop();
    cout << q.front() << endl;
    return 0;
}
