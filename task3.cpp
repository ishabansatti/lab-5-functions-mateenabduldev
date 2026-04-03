#include <iostream>
using namespace std;

int multiply(const int &a, const int &b);

int main() {
    int x = 5, y = 4;

    cout << "Product = " << multiply(x, y);

    return 0;
}

int multiply(const int &a, const int &b) {
    return a * b;
}