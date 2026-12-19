#include <iostream>
using namespace std;

void incrementByValue(int x) {
    x++;
}

void incrementByRef(int& x) {
    x++;
}

int main() {
    int a = 5;
    incrementByValue(a);
    cout << a << endl;
    incrementByRef(a);
    cout << a << endl;
    return 0;
}
