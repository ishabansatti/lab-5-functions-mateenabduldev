#include <iostream>
using namespace std;

int calculate(int a, int b, char op);
double calculate(double a, double b, char op);
double power(double base, int exp, bool a = true);
int total_calc();

int main() {
    int a = 10, b = 5;
    double x = 10.5, y = 3.2;

    cout << a << " + " << b << " = " << calculate(a, b, '+') << endl;
    cout << x << " - " << y << " = " << calculate(x, y, '-') << endl;
    cout << x << " * " << y << " = " << calculate(x, y, '*') << endl;
    cout << x << " / " << y << " = " << calculate(x, y, '/') << endl;
    cout << "2 ^ 8 = " << power(2, 8) << endl;

    auto diff = [](double p, double q) {
        double d = p - q;
        if (d < 0) d = -d;
        cout << "Absolute difference: " << d << endl;
        total_calc();
    };

    diff(10, 5);

    cout << "Total no of calculations are: " << total_calc() << endl ;

    return 0;
}

int calculate(int a, int b, char op) {
    total_calc();
    switch(op) {
    case '+':
        return a + b;
        break;
    case '-':
        return a - b;
        break;
    case '*':
        return a * b;
        break;
    case '/':
        if (b == 0) {
            cout << "Error" << endl;
            return 0;
        } else
            return a / b;
        break;
    default:
        return 0;
        break;
    }
    return 0;
}

double calculate(double a, double b, char op) {
    total_calc();
    switch(op) {
    case '+':
        return a + b;
        break;
    case '-':
        return a - b;
        break;
    case '*':
        return a * b;
        break;
    case '/':
        if (b == 0) {
            cout << "Error" << endl;
            return 0;
        } else
            return a / b;
        break;
    default:
        return 0;
        break;
    }
    return 0;
}

double power(double base, int exp, bool a) {
    if (a == true) 
        total_calc();
    if (exp == 0) 
        return 1;
    return base * power(base, exp - 1, false);
}

int total_calc() {
    static int count = 0;
    count++;
    return count - 1;
}