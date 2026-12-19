#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> intervals(n);
    for (int i = 0; i < n; i++) cin >> intervals[i].first >> intervals[i].second;
    sort(intervals.begin(), intervals.end());
    vector<pair<int, int>> ans;
    for (const auto& iv : intervals) {
        if (ans.empty() || ans.back().second < iv.first) {
            ans.push_back(iv);
        } else {
            ans.back().second = max(ans.back().second, iv.second);
        }
    }
    for (const auto& iv : ans) cout << iv.first << " " << iv.second << endl;
    return 0;
}
