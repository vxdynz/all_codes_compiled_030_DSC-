#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int orig = n;
    int sum = 0;
    while (n > 0) {
        int d = n % 10;
        sum += d * d * d;
        n /= 10;
    }
    cout << (sum == orig ? "Armstrong" : "Not Armstrong") << endl;
    return 0;
}
