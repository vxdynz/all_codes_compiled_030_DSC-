#include <iostream>
using namespace std;

class Car {
public:
    string brand;
    int year;

    void show() {
        cout << brand << " " << year << endl;
    }
};

int main() {
    Car c;
    c.brand = "Toyota";
    c.year = 2024;
    c.show();
    return 0;
}
