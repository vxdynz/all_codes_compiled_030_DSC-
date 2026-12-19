#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];
    int cnt1 = 0, cnt2 = 0, el1 = INT_MIN, el2 = INT_MIN;
    for (int x : nums) {
        if (cnt1 == 0 && x != el2) {
            cnt1 = 1;
            el1 = x;
        } else if (cnt2 == 0 && x != el1) {
            cnt2 = 1;
            el2 = x;
        } else if (x == el1) {
            cnt1++;
        } else if (x == el2) {
            cnt2++;
        } else {
            cnt1--;
            cnt2--;
        }
    }
    cnt1 = 0;
    cnt2 = 0;
    for (int x : nums) {
        if (x == el1) cnt1++;
        if (x == el2) cnt2++;
    }
    if (cnt1 > n / 3) cout << el1 << " ";
    if (cnt2 > n / 3 && el2 != el1) cout << el2 << " ";
    cout << endl;
    return 0;
}
