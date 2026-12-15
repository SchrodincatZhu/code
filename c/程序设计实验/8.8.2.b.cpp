#include <iostream>
using namespace std;

class Time
{
public:
    int hour, minute, sec;
};

void set_time(Time &t)
{
    cin >> t.hour >> t.minute >> t.sec;
}

void show_time(Time t)
{
    cout << t.hour << ":" << t.minute << ":" << t.sec << endl;
}

int main()
{
    Time t1, t2;

    set_time(t1);
    show_time(t1);

    set_time(t2);
    show_time(t2);

    return 0;
}