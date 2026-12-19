#include <iostream>
using namespace std;

class CircularQueue {
    int arr[5];
    int frontIdx, rearIdx, count, cap;

public:
    CircularQueue() : frontIdx(0), rearIdx(-1), count(0), cap(5) {}

    void push(int x) {
        if (count == cap) return;
        rearIdx = (rearIdx + 1) % cap;
        arr[rearIdx] = x;
        count++;
    }

    void pop() {
        if (count == 0) return;
        frontIdx = (frontIdx + 1) % cap;
        count--;
    }

    int front() {
        return (count == 0) ? -1 : arr[frontIdx];
    }
};

int main() {
    CircularQueue q;
    q.push(1);
    q.push(2);
    q.pop();
    q.push(3);
    cout << q.front() << endl;
    return 0;
}
