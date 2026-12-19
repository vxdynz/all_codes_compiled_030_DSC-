#include <iostream>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {
    int n;
    long long k;
    cin >> n >> k;
    unordered_map<long long, int> preSum;
    long long sum = 0;
    int maxLen = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        sum += x;
        if (sum == k) maxLen = max(maxLen, i + 1);
        if (preSum.count(sum - k)) {
            maxLen = max(maxLen, i - preSum[sum - k]);
        }
        if (!preSum.count(sum)) {
            preSum[sum] = i;
        }
    }
    cout << maxLen << endl;
    return 0;
}
