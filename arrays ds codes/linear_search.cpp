#include <iostream>
using namespace std;

int main() {
    int n, target;
    cin >> n >> target;
    int arr[1000];
    for (int i = 0; i < n; i++) cin >> arr[i];
    int idx = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            idx = i;
            break;
        }
    }
    cout << idx << endl;
    return 0;
}
