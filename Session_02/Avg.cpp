#include <iostream>
using namespace std;

int main()
{
    int arr[5];
    int sum = 0;
    float avg;

    cout << "Enter 5 numbers: ";

    for(int i = 0; i < 5; i++)
    {
        cin >> arr[i];
        sum = sum + arr[i];
    }

    avg = (float)sum / 5;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << avg;

    return 0;
}