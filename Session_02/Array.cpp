#include <iostream>
using namespace std;

int main()
{
    int arr[5];
    int i;
    cout << "\narr = " << arr;
    for(i = 0; i < 5; i++)
    {
        cout << "\nEnter number..";
        cin >> arr[i];
    }
    for(i = 0; i < 5; i++)
    {
        cout << "\narr[" << i << "] = " << arr[i];
        cout << "\n*(arr + " << i << ") = " << *(arr + i);
        cout << "\n*(" << i << " + arr) = " << *(i + arr);
        cout << "\n" << i << "[arr] = " << i[arr];
    }
  return 0;
}