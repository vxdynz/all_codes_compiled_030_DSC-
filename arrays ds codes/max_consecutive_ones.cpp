#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    int cur = 0, best = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x == 1) {
            cur++;
            best = max(best, cur);
        } else {
            cur = 0;
        }
    }
    cout << best << endl;
    return 0;
}
