#include <iostream>
using namespace std;

int main() 
{
    int num, sum = 0, i = 1;
    cout << "Enter a number: ";
    cin >> num;

    while (i <= num / 2) {
        if (num % i == 0) {
            sum += i;  }
        i++;
    }

    if (sum == num && num > 0) {
        cout << num << " is a Perfect number." << endl;
    } else {
        cout << num << " is NOT a Perfect number." << endl;
    }

    return 0;
}