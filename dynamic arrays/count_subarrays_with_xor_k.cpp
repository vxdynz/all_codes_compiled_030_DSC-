#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];
    unordered_map<int, int> mp;
    mp[0] = 1;
    int xr = 0, cnt = 0;
    for (int x : arr) {
        xr ^= x;
        cnt += mp[xr ^ k];
        mp[xr]++;
    }
    cout << cnt << endl;
    return 0;
}
