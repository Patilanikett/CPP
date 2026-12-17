#include <iostream>
using namespace std;

int main() 
{
    int num, maxVal;
    cout << "Enter 15 numbers:" << endl;
    
   
    cin >> maxVal;

    for (int i = 2; i <= 15; i++) {
        cin >> num;
        if (num > maxVal) {
            maxVal = num;
        }
    }

    cout << "Maximum number is: " << maxVal << endl;
    return 0;
}