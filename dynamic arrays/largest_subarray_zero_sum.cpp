#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];
    unordered_map<int, int> seen;
    int sum = 0, best = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
        if (sum == 0) {
            best = i + 1;
        } else if (seen.count(sum)) {
            best = max(best, i - seen[sum]);
        } else {
            seen[sum] = i;
        }
    }
    cout << best << endl;
    return 0;
}
