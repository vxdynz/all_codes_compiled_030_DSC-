#include <iostream>
using namespace std;

class DequeArray {
    int arr[10];
    int frontIdx, rearIdx, count, cap;

public:
    DequeArray() : frontIdx(0), rearIdx(0), count(0), cap(10) {}

    void pushFront(int x) {
        if (count == cap) return;
        frontIdx = (frontIdx - 1 + cap) % cap;
        arr[frontIdx] = x;
        count++;
    }

    void pushBack(int x) {
        if (count == cap) return;
        arr[rearIdx] = x;
        rearIdx = (rearIdx + 1) % cap;
        count++;
    }

    int getFront() {
        return count ? arr[frontIdx] : -1;
    }

    int getBack() {
        return count ? arr[(rearIdx - 1 + cap) % cap] : -1;
    }
};

int main() {
    DequeArray dq;
    dq.pushBack(10);
    dq.pushFront(5);
    cout << dq.getFront() << " " << dq.getBack() << endl;
    return 0;
}
