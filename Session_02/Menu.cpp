#include <iostream>
using namespace std;

int add(int a, int b) 

{
    return a + b;
}

int subtract(int a, int b) 

{
    return a - b;
}

int multiply(int a, int b) 

{
    return a * b;
}

double divide(int a, int b) 

{
    if (b == 0) {
        cout << "Error." << endl;
        return 0;
    }
    return a / b;
}

int main() {
    int num1, num2, choice;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    do{
    cout << "Menu:\n";
    cout << "1. Add\n";
    cout << "2. Subtract\n";
    cout << "3. Multiply\n";
    cout << "4. Divide\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
     {


        case 1:
            cout << "sum = " << add(num1, num2) << endl;
              break;


        case 2:
            cout << "difference = " << subtract(num1, num2) << endl;
              break;


        case 3:
            cout << "product = " << multiply(num1, num2) << endl;
              break;


        case 4:
            cout << "quotient = " << divide(num1, num2) << endl;
              break;

              
        default:

            cout << "Invalid choice" << endl;
    }
  }while(choice >= 1 && choice <= 4);

    return 0;
}
