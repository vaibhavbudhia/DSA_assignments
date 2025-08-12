#include <iostream>
using namespace std;
int main() {
    int mat[10][10], trans[10][10], r, c;
    cout << "Enter rows and columns: ";
    cin >> r >> c;
    cout << "Enter matrix elements:"<<endl;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> mat[i][j];
    // Transpose logic
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            trans[j][i] = mat[i][j];
    cout << "Transpose of the matrix:"<<endl;
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++)
            cout << trans[i][j] << " ";
        cout << endl;
    }
    return 0;
}