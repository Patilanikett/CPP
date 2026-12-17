#include <iostream>
using namespace std;

int main()
 {
    int num, reversed = 0, temp;
    cout << "Enter a number: ";
    cin >> num;

    temp = num;
    while (temp > 0) {
        int remainder = temp % 10;
        reversed = reversed * 10 + remainder;
        temp /= 10;
    }

    if (num == reversed) {
        cout << num << " is a Palindrome number." << endl;
    } else {
        cout << num << " is NOT a Palindrome number." << endl;
    }

    return 0;
}