#include <iostream>
using namespace std;

void acceptMatrix(int **arr, int rows, int cols)
{
    cout << "Enter matrix elements: " << endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << "Enter element at [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }
}

void displayMatrix(int **arr, int rows, int cols)
{
    cout << "Matrix is: " << endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int **addMatrices(int **a, int **b, int rows, int cols)
{
    int **result = new int *[rows];
    for (int i = 0; i < rows; i++)
    {
        result[i] = new int[cols];
        for (int j = 0; j < cols; j++)
        {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
    return result;
}

void deleteMatrix(int **arr, int rows)
{
    for (int i = 0; i < rows; i++)
    {
        delete[] arr[i];
    }
    delete[] arr;
}

int main()
{
    int rows, cols;

    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    int **matA = new int *[rows];
    int **matB = new int *[rows];

    for (int i = 0; i < rows; i++)
    {
        matA[i] = new int[cols];
        matB[i] = new int[cols];
    }

    cout << "\nEnter first matrix" << endl;
    acceptMatrix(matA, rows, cols);
    cout << "\nEnter second matrix" << endl;
    acceptMatrix(matB, rows, cols);

    cout << "\nFirst matrix:" << endl;
    displayMatrix(matA, rows, cols);
    cout << "\nSecond matrix:" << endl;
    displayMatrix(matB, rows, cols);

    int **sum = addMatrices(matA, matB, rows, cols);
    cout << "\nSum of matrices:" << endl;
    displayMatrix(sum, rows, cols);

    deleteMatrix(matA, rows);
    deleteMatrix(matB, rows);
    deleteMatrix(sum, rows);

    return 0;
}
