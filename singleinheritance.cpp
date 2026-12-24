#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
string name = "Rahul";

void display()
{
    cout << "Name: " << name << endl;
    }
};

class Result : public Student
{
public:
    int marks = 85;
};

int main()
{
    Result r;
    r.display();
    cout << "Marks: " << r.marks;
    return 0;
}