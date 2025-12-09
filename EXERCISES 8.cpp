#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 5;

    cout << "Arithmetic Operators:" << endl;
    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "a / b = " << a / b << endl;
    cout << "a % b = " << a % b << endl;

    cout << "\nRelational Operators:" << endl;
    cout << (a > b) << " (a > b)" << endl;
    cout << (a < b) << " (a < b)" << endl;
    cout << (a == b) << " (a == b)" << endl;
    cout << (a != b) << " (a != b)" << endl;

    return 0;
}

