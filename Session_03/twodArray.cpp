#include <iostream>
using namespace std;

void acceptMatrix(int rows, int cols, int arr[10][10]) {
    cout << "Enter matrix values:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }
}

void displayMatrix(int rows, int cols, int arr[10][10]) {
    cout << "Matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int rows, cols;
    int arr[10][10];

    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    acceptMatrix(rows, cols, arr);
    displayMatrix(rows, cols, arr);

    return 0;
}
