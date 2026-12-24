//Static Data Variable
#include<iostream>
using namespace std;

class student 
{
private;
    int rollno;
    static int count;

public;
    student (int x)
    {
        rollno = x;
        count++;
    }

static void showcount()
    {
        cout << "Total no. of students: " << count << endl;
    }
};

int student :: count=0;

int main ()
    {
        student s1 (101);
        student s2 (102);
        student s3 (103);

        student::showcount () ;

        return 0;
    };