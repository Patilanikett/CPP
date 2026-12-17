#include<iostream>
using namespace std;

class mycomplex {
   int real,imag;
   public:
       mycomplex()
       {
           real = 0;
           imag = 0;
           cout<<"\n Default constructor..";
       }
       mycomplex(int r, int i)
       {
           real = r;
           imag = i;
           cout<<"\n Parameterized constructor..";
       }
       ~mycomplex()
       {
           cout<<"\n Destructor is called..";
       }
       void display()
       {
           cout<<"\n\n"<<real<<" + "<<imag<<"i";
       }
       mycomplex operator+(mycomplex c)    
       {
           mycomplex res;
           res.real = real + c.real;
           res.imag = imag + c.imag;
           return res;
       }
};

int main()
{
    mycomplex c1(4,5),c2(2,3),c3;
  
    c3 = c1 + c2;
    c3.display();
    return 0;
}