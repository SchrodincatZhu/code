#include <iostream>
using namespace std;

class Student
{
public:
    int id;
    float score;

    Student(int n, float s) : id(n), score(s) {}
};

void max(Student *p)
{
    int k = 0;

    for (int i = 1; i < 5; i++)
    {
        if (p[i].score > p[k].score)
            k = i;
    }
    cout << p[k].id << endl;
}

int main()
{
    Student a[5] = {
        Student(1001, 85),
        Student(1002, 92),
        Student(1003, 88),
        Student(1004, 96),
        Student(1005, 90)};

    max(a);
    return 0;
}