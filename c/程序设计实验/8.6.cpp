#include <iostream>
using namespace std;

class Box
{
private:
    double length, width, height;

public:
    void set_data()
    {
        cin >> length >> width >> height;
    }

    double volume() const
    {
        return length * width * height;
    }

    void show_volume(int n) const
    {
        cout << "V" << n << " = " << volume() << endl;
    }
};

int main()
{
    Box box[3];

    for (int i = 0; i < 3; i++)
        box[i].set_data();

    for (int i = 0; i < 3; i++)
        box[i].show_volume(i + 1);

    return 0;
}