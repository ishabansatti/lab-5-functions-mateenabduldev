#include <iostream>
using namespace std;

int main() {
    int counter = 0;

    auto inc = [&counter]() {
        counter++;
    };

    inc();
    cout << counter << endl;

    inc();
    cout << counter << endl;

    inc();
    cout << counter << endl;

    return 0;
}