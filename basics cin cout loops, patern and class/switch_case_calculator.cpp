#include <iostream>
using namespace std;

int main() {
    char op;
    double a, b;
    cin >> a >> op >> b;
    switch (op) {
        case '+': cout << a + b << endl; break;
        case '-': cout << a - b << endl; break;
        case '*': cout << a * b << endl; break;
        case '/': cout << a / b << endl; break;
        default: cout << "Invalid" << endl;
    }
    return 0;
}
