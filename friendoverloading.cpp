#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v) : value(v) {}

    friend void show(const Number& n);
};

class Point {
private:
    int x, y;

public:
    Point(int a, int b) : x(a), y(b) {}

    friend void show(const Point& p);
};

void show(const Number& n) {
    cout << "Number: " << n.value << '\n';
}

void show(const Point& p) {
    cout << "Point: (" << p.x << ", " << p.y << ")\n";
}

int main() {
    Number n(42);
    Point p(3, 5);

    show(n);  
    show(p);  
    return 0;
}