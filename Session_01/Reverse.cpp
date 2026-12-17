#include <iostream>
using namespace std;

int main() {
    int num, reversed = 0, temp;
    cout << "Enter a number: ";
    cin >> num;

    temp = num;
    while (temp > 0) {
        int remainder = temp % 10;
        reversed = reversed * 10 + remainder; 
        temp /= 10;
    }

    cout << "Reverse of " << num << " = " << reversed << endl;
    return 0;
}