#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[1000];
    for (int i = 0; i < n; i++) cin >> arr[i];
    int el = 0, cnt = 0;
    for (int i = 0; i < n; i++) {
        if (cnt == 0) {
            el = arr[i];
            cnt = 1;
        } else if (arr[i] == el) {
            cnt++;
        } else {
            cnt--;
        }
    }
    cout << el << endl;
    return 0;
}
