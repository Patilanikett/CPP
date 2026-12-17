#include<iostream>
using namespace std;

class Pointt
{
  int x, y; 
public:

  void SetPoint(int a, int b)
  {
    x = a;
    y = b;
  } 

  void Displaypoint()
  {
    cout << "Point: (" << x << ", " << y << ")" << endl;
  }
};

  int main()
  {
    Pointt p1, p2, p3, p4, p5;
    p1.SetPoint(1, 2);
    p2.SetPoint(3, 4);
    p3.SetPoint(5, 6);
    p4.SetPoint(7, 8);
    p5.SetPoint(9, 10);
    p1.Displaypoint();
    p2.Displaypoint();
    p3.Displaypoint();
    p4.Displaypoint();
    p5.Displaypoint();

    return 0;
  }


