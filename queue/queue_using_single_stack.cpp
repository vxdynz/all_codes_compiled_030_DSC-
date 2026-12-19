#include <iostream>
#include <stack>
using namespace std;

class QueueSingleStack {
    stack<int> st;

public:
    void push(int x) {
        st.push(x);
    }

    int pop() {
        if (st.empty()) return -1;
        int x = st.top();
        st.pop();
        if (st.empty()) return x;
        int res = pop();
        st.push(x);
        return res;
    }
};

int main() {
    QueueSingleStack q;
    q.push(10);
    q.push(20);
    q.push(30);
    cout << q.pop() << endl;
    cout << q.pop() << endl;
    return 0;
}
