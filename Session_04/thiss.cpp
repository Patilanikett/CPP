#include <iostream>
using namespace std;

class Time
{
    int hour, minute, second;
public:

    Time()
    {
        hour = 0;
        minute = 0;
        second = 0;
    }
    void setHour(int h)
    {
        hour = h;
    }
    void setMinute(int m)
    {
        minute = m;
    }
    void setSecond(int s)
    {
        second = s;
    }
    int getHour()
    {
        return hour;
    }
    int getMinute()
    {
        return minute;
    }

    int getSecond()
    {
        return second;
    }

    void display()
    {
        cout << "Time: "
             << hour << ":"
             << minute << ":"
             << second << endl;
    }
    ~Time()
    {
        cout << "Time Destructor Called" << endl;
    }
};
class Point
{
    int x, y;

public:
    Point()
    {
        x = 0;
        y = 0;
    }
    void setX(int a)
    {
        x = a;
    }
    void setY(int b)
    {
        y = b;
    }
    int getX()
    {
        return x;
    }
    int getY()
    {
        return y;
    }
    void display()
    {
        cout << "Point: (" << x << ", " << y << ")" << endl;
    }
    ~Point()
    {
        cout << "Point Destructor Called" << endl;
    }
};
int main()
{
    Time t;
    Point p;
    t.setHour(10);
    t.setMinute(30);
    t.setSecond(45);
    cout << "Hour: " << t.getHour() << endl;
    cout << "Minute: " << t.getMinute() << endl;
    cout << "Second: " << t.getSecond() << endl;  
    t.display();
    cout << endl;
    p.setX(10);
    p.setY(20);
    cout << "X: " << p.getX() << endl;
    cout << "Y: " << p.getY() << endl;

    p.display();

    return 0;
}