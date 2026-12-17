#include <iostream>
using namespace std;

int main() 
{
    cout << "Odd numbers from 1 to 200:" << endl;
    for (int i = 1; i <= 200; i += 2) {
        cout << i << " ";
    }
    cout << endl;
    return 0;
}