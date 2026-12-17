#include<iostream>
 using namespace std; 
 class date 
 {
     int dd, mm, yy;
      public:  
       void set_date(int dd, int mm, int  yy) 
          {    
          this->dd = dd;   
          this->mm = mm;  
          this->yy = yy;  
         }
          void display( )  
          {   
          cout <<" \n "<< dd << " / " << mm <<" / "<<yy;    } 
           }; 
          int main( ) 
          {
          date obj1, obj2;
          obj1.set_date(20,10,2023);
          obj1.display( );     
          obj2.set_date(23,10,2023);
          obj2.display( );   
          return 0; 
}