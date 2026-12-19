#include <iostream>
#include <vector>
using namespace std;

class QueueVector {
    vector<int> v;
    int head = 0;

public:
    void push(int x) {
        v.push_back(x);
    }

    void pop() {
        if (head < (int)v.size()) head++;
    }

    int front() {
        return (head < (int)v.size()) ? v[head] : -1;
    }

    bool empty() {
        return head == (int)v.size();
    }
};

int main() {
    QueueVector q;
    q.push(11);
    q.push(22);
    cout << q.front() << endl;
    q.pop();
    cout << q.front() << endl;
    return 0;
}
