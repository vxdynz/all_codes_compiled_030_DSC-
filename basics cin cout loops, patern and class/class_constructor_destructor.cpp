#include <iostream>
using namespace std;

class Box {
public:
    int length;
    int width;

    Box(int l, int w) {
        length = l;
        width = w;
    }

    int area() {
        return length * width;
    }
};

int main() {
    Box b(5, 4);
    cout << b.area() << endl;
    return 0;
}
