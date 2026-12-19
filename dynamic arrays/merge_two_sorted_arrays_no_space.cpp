#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < m; i++) cin >> b[i];
    int left = n - 1, right = 0;
    while (left >= 0 && right < m) {
        if (a[left] > b[right]) {
            swap(a[left], b[right]);
            left--;
            right++;
        } else {
            break;
        }
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    for (int x : a) cout << x << " ";
    for (int x : b) cout << x << " ";
    cout << endl;
    return 0;
}
