#include <iostream>
using namespace std;
int main() {
    int arr[10][10], r, c;
    cout << "Enter number of rows: ";
    cin >> r;
    cout << "Enter number of columns: ";
    cin >> c;
    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> arr[i][j];

    // Sum of each row
    for (int i = 0; i < r; i++) {
        int rowSum = 0;
        for (int j = 0; j < c; j++)
            rowSum += arr[i][j];
        cout << "Sum of row " << i + 1 << " = " << rowSum << endl;
    }
    // Sum of each column
    for (int j = 0; j < c; j++) {
        int colSum = 0;
        for (int i = 0; i < r; i++)
            colSum += arr[i][j];
        cout << "Sum of column " << j + 1 << " = " << colSum << endl;
    }
    return 0;
}