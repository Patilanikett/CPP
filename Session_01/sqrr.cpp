#include <iostream>
using namespace std;

int main() 
{
    int sum = 0;
    for (int i = 1; i <= 25; i++) {
        sum += (i * i);
    }
    cout << "Sum of squares from 1 to 25 is: " << sum << endl;
    return 0;
}