#include <iostream>
#include <stack>
using namespace std;

class QueueTwoStacks {
    stack<int> s1, s2;

    void shift() {
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
    }

public:
    void push(int x) {
        s1.push(x);
    }

    void pop() {
        shift();
        if (!s2.empty()) s2.pop();
    }

    int front() {
        shift();
        return s2.empty() ? -1 : s2.top();
    }
};

int main() {
    QueueTwoStacks q;
    q.push(1);
    q.push(2);
    cout << q.front() << endl;
    q.pop();
    cout << q.front() << endl;
    return 0;
}
