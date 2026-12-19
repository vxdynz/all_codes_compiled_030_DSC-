#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int orig = n;
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    cout << (orig == rev ? "Palindrome" : "Not Palindrome") << endl;
    return 0;
}
