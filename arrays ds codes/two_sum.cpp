#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n, target;
    cin >> n >> target;
    unordered_map<int, int> seen;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (seen.count(target - x)) {
            cout << seen[target - x] << " " << i << endl;
            return 0;
        }
        seen[x] = i;
    }
    cout << -1 << endl;
    return 0;
}
