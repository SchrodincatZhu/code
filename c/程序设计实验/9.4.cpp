#include <iostream>
using namespace std;

class Student
{
public:
    int id;
    float score;

    Student(int n, float s) : id(n), score(s) {}
};

int main()
{
    Student a[5] = {
        Student(1001, 85),
        Student(1002, 92),
        Student(1003, 88),
        Student(1004, 96),
        Student(1005, 90)};
    Student *p = a;

    for (int i = 0; i < 5; i += 2)
        cout << (p + i)->id << " " << (p + i)->score << endl;

    return 0;
}