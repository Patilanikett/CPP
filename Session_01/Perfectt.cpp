#include <iostream>
using namespace std;
int main()
{
    int start, end;
    cout << "Enter starting number: ";
    cin >> start;
    cout << "Enter ending number: ";
    cin >> end;
    cout << "Perfect numbers are: ";
    for(int i = start; i <= end; i++)
    {
        int sum = 0;
        for(int j = 1; j < i; j++)
        {
            if(i % j == 0)
            {
                sum = sum + j;
            }
        }
            if(sum == i)
        {
            cout << i << " ";
        }
    }
return 0;
}