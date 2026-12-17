#include<iostream> 
using namespace std; 
class Date {   
  int dd, mm, yy;

  public:   void set_date(int d, int m, int  y)   
   {        dd = d;      
            mm = m;       
            yy = y;    
          
          }
          void display_date()   
          {       
            cout <<"\n"<< "Date: " << dd << "/" << mm << "/" << yy;   
          }
};
int main() {   
  date d1 , d2 , d3 , d4 , d5;   
  d1.set_date(12, 5, 2023);
  d2.set_date(15, 6, 2024);
  d3.set_date(20, 7, 2025);
  d4.set_date(26, 8, 2026);
  d5.set_date(18, 9, 2027);
  d1.display_date();   
  d2.display_date();
  d3.display_date();
  d4.display_date();
  d5.display_date();
  return 0; 
}