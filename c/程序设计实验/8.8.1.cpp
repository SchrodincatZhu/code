#include <iostream>
using namespace std;

class Time
{
public:
    int hour, minute, sec;
};

int main()
{
    Time t1;
    cin >> t1.hour >> t1.minute >> t1.sec;

    cout << t1.hour << ":" << t1.minute << ":" << t1.sec << endl;

    return 0;
}