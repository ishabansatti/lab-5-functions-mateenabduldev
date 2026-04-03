#include <iostream>
using namespace std;

int square(int);

int main ()
{
    int n = 5;
    int a = square(n);
    cout << a;
}

int square (int n){
    return n*n;
}