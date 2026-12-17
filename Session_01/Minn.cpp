#include <iostream>
using namespace std;

int main() 
{
    int num, minVal;
    cout << "Enter 15 numbers:" << endl;
    
    
    cin >> minVal;

    for (int i = 2; i <= 15; i++) {
      
      cin >> num;
        if (num < minVal) {
            minVal = num;
        }
    }

    cout << "Minimum number is: " << minVal << endl;
    return 0;
}