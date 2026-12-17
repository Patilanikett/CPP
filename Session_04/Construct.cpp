#include <iostream>
#include <string>
using namespace std;

class Student
{
    int rno;
    string name;
    int mk1, mk2, mk3;
    int total;
    char grade;
public:
    Student()
    {
        rno = 0;
        name = "NA";
        mk1 = 0;
        mk2 = 0;
        mk3 = 0;
        total = 0;
        grade = 'F';
    }
    Student(int r, string n, int m1, int m2, int m3)
    {
        rno = r;
        name = n;
        mk1 = m1;
        mk2 = m2;
        mk3 = m3;
        total = 0;
        grade = 'F';
        calculate_grade();
    }
    ~Student()
    {
        cout << "Student Destructor Called" << endl;
    }
    void setRno(int r)
    {
        rno = r;
    }
    void setName(string n)
    {
        name = n;
    }
    void setMk1(int m1)
    {
        mk1 = m1;
    }
    void setMk2(int m2)
    {
        mk2 = m2;
    }
    void setMk3(int m3)
    {
        mk3 = m3;
    }
    int getRno()
    {
        return rno;
    }
    string getName()
    {
        return name;
    }
    int getMk1()
    {
        return mk1;
    }
    int getMk2()
    {
        return mk2;
    }
    int getMk3()
    {
        return mk3;
    }
    int getTotal()
    {
        return total;
    }
    char getGrade()
    {
        return grade;
    }
    void calculate_grade()
    {
        total = mk1 + mk2 + mk3;
        int percentage = total / 3;
        if (percentage >= 75)
            grade = 'A';
        else if (percentage >= 60)
            grade = 'B';
        else if (percentage >= 50)
            grade = 'C';
        else if (percentage >= 40)
            grade = 'D';
        else
            grade = 'F';
    }
    void display()
    {
        cout << "Roll No: " << rno << endl;
        cout << "Name: " << name << endl;
        cout << "Mark 1: " << mk1 << endl;
        cout << "Mark 2: " << mk2 << endl;
        cout << "Mark 3: " << mk3 << endl;
        cout << "Total: " << total << endl;
        cout << "Grade: " << grade << endl;
    }
};
int main()
{
    Student s1;
    cout << "Default Constructor:" << endl;
    s1.display();
    cout << endl;
    Student s2(101, "Aniket", 80, 75, 90);
    cout << "Parameterized Constructor:" << endl;
    s2.display();
    cout << endl;
    s1.setRno(102);
    s1.setName("Rahul");
    s1.setMk1(70);
    s1.setMk2(65);
    s1.setMk3(80);
    s1.calculate_grade();
    cout << "After Using Setters:" << endl;
    s1.display();
    cout << endl;
    cout << "Using Getters:" << endl;
    cout << "Roll No: " << s1.getRno() << endl;
    cout << "Name: " << s1.getName() << endl;
    cout << "Mark 1: " << s1.getMk1() << endl;
    cout << "Mark 2: " << s1.getMk2() << endl;
    cout << "Mark 3: " << s1.getMk3() << endl;
    cout << "Total: " << s1.getTotal() << endl;
    cout << "Grade: " << s1.getGrade() << endl;
    return 0;
}