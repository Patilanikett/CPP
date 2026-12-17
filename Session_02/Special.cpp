#include <iostream>
using namespace std;
bool isSpecial(int n)
{
    int sum = 0;
    while(n > 0)
    {
        sum = sum + n % 10;
        n = n / 10;
    }
    if(sum % 4 == 0)
        return true;
    else
        return false;
}
int main()
{
    int n;
    cout << "Enter number: ";
    cin >> n;
    if(isSpecial(n))
        cout << "Special Number";
    else
        cout << "Not a Special Number";
   return 0;
}