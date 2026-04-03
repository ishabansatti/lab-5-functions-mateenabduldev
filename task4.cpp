#include <iostream>
using namespace std;

bool isPrime(int n);

int main() {
    int a = 2, b = 4, c = 17, d = 20;

    cout << a << " = " << ( isPrime(a) ? "true" : "false" ) << endl;
    cout << b << " = " << ( isPrime(b) ? "true" : "false" ) << endl;
    cout << c << " = " << ( isPrime(c) ? "true" : "false" ) << endl;
    cout << d << " = " << ( isPrime(d) ? "true" : "false" ) << endl;

    return 0;
}

bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) 
            return false;
    }
    return true;
}
