#include <iostream>
using namespace std;

int main() 
{
    cout << "Even numbers from 0 to 200:" << endl;
    for (int i = 0; i <= 200; i += 2) {
        cout << i << " ";
    }
    cout << endl;
    return 0;
}