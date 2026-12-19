#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n), leaders;
    for (int i = 0; i < n; i++) cin >> arr[i];
    int maxi = arr[n - 1];
    leaders.push_back(maxi);
    for (int i = n - 2; i >= 0; i--) {
        if (arr[i] > maxi) {
            maxi = arr[i];
            leaders.push_back(maxi);
        }
    }
    reverse(leaders.begin(), leaders.end());
    for (int x : leaders) cout << x << " ";
    cout << endl;
    return 0;
}
