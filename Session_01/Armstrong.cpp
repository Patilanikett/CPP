#include <iostream>
#include <cmath>
using namespace std;

int main() 
{
    int num, temp, digits = 0, sum = 0;
    cout << "Enter a number: ";
    cin >> num;

    temp = num;
   
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = num;

    while (temp > 0) {
        int remainder = temp % 10;
        sum += pow(remainder, digits);
        temp /= 10;
    }

    if (sum == num) {
        cout << num << " is an Armstrong number." << endl;
    } else {
        cout << num << " is NOT an Armstrong number." << endl;
    }

    return 0;
}