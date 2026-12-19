#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    int prices[1000];
    for (int i = 0; i < n; i++) cin >> prices[i];
    int mini = prices[0], profit = 0;
    for (int i = 1; i < n; i++) {
        profit = max(profit, prices[i] - mini);
        mini = min(mini, prices[i]);
    }
    cout << profit << endl;
    return 0;
}
