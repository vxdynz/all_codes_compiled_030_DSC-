#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n), ans(n);
    for (int i = 0; i < n; i++) cin >> arr[i];
    int pos = 0, neg = 1;
    for (int i = 0; i < n; i++) {
        if (arr[i] >= 0) {
            ans[pos] = arr[i];
            pos += 2;
        } else {
            ans[neg] = arr[i];
            neg += 2;
        }
    }
    for (int x : ans) cout << x << " ";
    cout << endl;
    return 0;
}
