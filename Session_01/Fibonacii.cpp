#include <iostream>
using namespace std;

int main() 
{
    int first = 0, second = 1, next;
    cout << "Fibonacci Series (3 terms): ";
    for (int i = 1; i <= 3; i++) {
        cout << first << " ";
        next = first + second;
        first = second;
        second = next;
    }
    cout << endl;
    return 0;
}