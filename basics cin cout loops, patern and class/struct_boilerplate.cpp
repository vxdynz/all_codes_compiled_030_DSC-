#include <iostream>
#include <string>
using namespace std;

struct Student {
    int roll;
    string name;
    double marks;
};

int main() {
    Student s1;
    s1.roll = 1;
    s1.name = "Aarav";
    s1.marks = 92.5;
    cout << s1.roll << " " << s1.name << " " << s1.marks << endl;
    return 0;
}
