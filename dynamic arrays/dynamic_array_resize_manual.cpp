#include <iostream>
using namespace std;

class DynamicArray {
    int* arr;
    int cap;
    int sz;

public:
    DynamicArray() {
        cap = 2;
        sz = 0;
        arr = new int[cap];
    }

    void push(int x) {
        if (sz == cap) {
            cap *= 2;
            int* next = new int[cap];
            for (int i = 0; i < sz; i++) next[i] = arr[i];
            delete[] arr;
            arr = next;
        }
        arr[sz++] = x;
    }

    void print() {
        for (int i = 0; i < sz; i++) cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    DynamicArray da;
    da.push(1);
    da.push(2);
    da.push(3);
    da.push(4);
    da.print();
    return 0;
}
