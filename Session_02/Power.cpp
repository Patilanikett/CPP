#include <iostream>
using namespace std;

int power(int x, int n)
{
    int result = 1;

    for(int i = 1; i <= n; i++)
    {
        result = result * x;
    }

    return result;
}

int main()
{
    int x, n;

    cout << "Enter x: ";
    cin >> x;

    cout << "Enter n: ";
    cin >> n;

    cout << "Answer = " << power(x, n);

    return 0;
}