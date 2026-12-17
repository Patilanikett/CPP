#include <iostream>
using namespace std;

class Date
{
    int day, month, year;

public:
    Date()
    {
        day = 15;
        month = 9;
        year = 2026;
        cout << "Date Constructor called" << endl;
    }

    void display()
    {
        cout << " Date: " << day << " / " << month << " / " << year << endl;
    } 
    ~Date()

    {
        cout << "Date Destructor called" << endl;
    }
};

class Time
{
    int hour, minute, second;

public:
  Time()
    {
        hour = 10;
        minute = 30;
        second = 45;
        cout << "Time Constructor called" << endl;
    }
 void display()
    {
        cout << "Time: " << hour << ":" << minute << ":" << second << endl;
    }
    ~Time()
    {
        cout << "Time Destructor called" << endl;
    }
};

class Point
{
    int x, y;

public:
  Point()
    {
        x = 10;
        y = 20;
        cout << "Point Constructor called" << endl;
    }
    void display()
    {
        cout << "Point: (" << x << ", " << y << ")" << endl;
    }
  ~Point()
    {
        cout << "Point Destructor called" << endl;
    }
};
int main()
{
    Date d;
    Time t;
    Point p;

    d.display();
    t.display();
    p.display();

    return 0;
}