#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age; 
    double id;

public:
    void input();
    void display();
};

void Student::input() {
    cout << "Enter student name: ";
    cin >> name;
    cout << "Enter student age: ";
    cin >> age;
    cout<< "Enter student ID: ";
    cin >> id;
}

void Student::display() {
    cout << "Student Details" << endl;
    cout << "Student Name: " << name << endl;
    cout << "Student Age: " << age << endl;
    cout << "Student ID: " << id << endl;
}

int main() {
    Student s;
    s.input();
    s.display();
    return 0;
}