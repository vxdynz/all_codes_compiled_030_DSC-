#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int sum = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        sum += x;
    }
    int total = n * (n + 1) / 2;
    cout << total - sum << endl;
    return 0;
}
