#include <iostream>
using namespace std;

class Box
{
public:
    Box(int h = 10, int w = 12, int len = 15) : height(h), width(w), length(len) {}
    int volume();

private:
    int height, width, length;
};

int Box::volume()
{
    return height * width * length;
}

int main()
{
    Box a[3] = {
        Box(10, 12, 15),
        Box(15, 18, 20),
        Box(16, 20, 26)};

    for (int i = 0; i < 3; i++)
        cout << "volume of a[" << i << "] is " << a[i].volume() << endl;

    return 0;
}