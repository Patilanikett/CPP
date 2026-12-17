#include <iostream>
using namespace std;

int main() 
{
    int sub1, sub2, sub3, sub4, sub5;
    int total;
    float percentage;
    string grade;
  cout << "Enter marks of 5 subjects: ";
    cin >> sub1 >> sub2 >> sub3 >> sub4 >> sub5;
    total = sub1 + sub2 + sub3 + sub4 + sub5;
    percentage = (total / 5.0);
    if (percentage > 80)
     {
        grade = "A+";
    } else if (percentage > 70) 
    {
        grade = "A";
    } else if (percentage > 60) 
    {
        grade = "B+";
    } else if (percentage > 50) 
    {
        grade = "B";
    } else if (percentage > 40) 
    {
        grade = "C";
    } else 
    {
        grade = "Fail";
    }
  cout << "Total marks: " << total << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    cout << "Grade: " << grade << endl;
  return 0;
}
