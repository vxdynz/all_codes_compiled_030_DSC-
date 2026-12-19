#include <iostream>
using namespace std;

class PriorityQueueArray {
    int arr[100];
    int sz;

public:
    PriorityQueueArray() : sz(0) {}

    void push(int x) {
        int i = sz - 1;
        while (i >= 0 && arr[i] > x) {
            arr[i + 1] = arr[i];
            i--;
        }
        arr[i + 1] = x;
        sz++;
    }

    int top() {
        return sz > 0 ? arr[sz - 1] : -1;
    }

    void pop() {
        if (sz > 0) sz--;
    }
};

int main() {
    PriorityQueueArray pq;
    pq.push(10);
    pq.push(30);
    pq.push(20);
    cout << pq.top() << endl;
    pq.pop();
    cout << pq.top() << endl;
    return 0;
}
