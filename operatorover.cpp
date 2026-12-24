#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v = 0) : value(v) {}

    friend Number operator+(const Number& first, const Number& second);

    void display() const {
        cout << value << '\n';
    }
};

Number operator+(const Number& first, const Number& second) {
    return Number(first.value + second.value);
}

int main() {
    Number num1(10);
    Number num2(20);

    Number sum = num1 + num2;  

    cout << "Sum: ";
    sum.display();

    return 0;
}