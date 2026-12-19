#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m), uni;
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < m; i++) cin >> b[i];
    int i = 0, j = 0;
    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            if (uni.empty() || uni.back() != a[i]) uni.push_back(a[i]);
            i++;
        } else {
            if (uni.empty() || uni.back() != b[j]) uni.push_back(b[j]);
            j++;
        }
    }
    while (i < n) {
        if (uni.empty() || uni.back() != a[i]) uni.push_back(a[i]);
        i++;
    }
    while (j < m) {
        if (uni.empty() || uni.back() != b[j]) uni.push_back(b[j]);
        j++;
    }
    for (int x : uni) cout << x << " ";
    cout << endl;
    return 0;
}
