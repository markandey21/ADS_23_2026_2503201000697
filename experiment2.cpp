//3. Implement a program to demonstrate inline functions, default arguments, and function overloading for performing arithmetic operations.
#include <iostream>
using namespace std;

inline int square(int x) {
    return x * x;
}

int add(int a, int b = 10) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

double multiply(double a, double b) {
    return a * b;
}

int main() {
    cout << "Square: " << square(5) << endl;

    cout << "Addition: " << add(20) << endl;       
    cout << "Addition: " << add(20, 30) << endl;

    cout << "Integer Multiplication: " << multiply(4, 5) << endl;
    cout << "Double Multiplication: " << multiply(2.5, 4.0) << endl;

    return 0;
}