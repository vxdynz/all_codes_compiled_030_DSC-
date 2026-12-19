#include <iostream>
using namespace std;

int main() {
    int* p = new int(99);
    cout << *p << endl;
    delete p;
    int* arr = new int[3]{1, 2, 3};
    for (int i = 0; i < 3; i++) cout << arr[i] << " ";
    cout << endl;
    delete[] arr;
    return 0;
}
