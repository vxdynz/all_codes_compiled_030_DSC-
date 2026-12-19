#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];
    long long s = 0, s2 = 0;
    long long sn = (long long)n * (n + 1) / 2;
    long long s2n = (long long)n * (n + 1) * (2LL * n + 1) / 6;
    for (int x : arr) {
        s += x;
        s2 += (long long)x * x;
    }
    long long val1 = s - sn;
    long long val2 = (s2 - s2n) / val1;
    long long repeating = (val1 + val2) / 2;
    long long missing = repeating - val1;
    cout << repeating << " " << missing << endl;
    return 0;
}
