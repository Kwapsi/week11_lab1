#include <iostream>
using namespace std;

void inputMatrix(int arr[][100], int n, int m) {
    cout << "Enter matrix elements" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
}
void displayRowAverages(const int arr[][100], int n, int m) {
    cout << "\nAverage of each row:\n";
    for (int i = 0; i < n; i++) {
        double sum = 0;
        for (int j = 0; j < m; j++) {
            sum += arr[i][j];
        }
        double average = sum / m;
        cout << "Row " << i + 1 << ": " << average << endl;
    }
}

int main() {
    int n, m;
    int matrix[100][100];

    cout << "Enter number of rows: ";
    cin >> n;
    cout << "Enter number of columns: ";
    cin >> m;

    inputMatrix(matrix, n, m);
    displayRowAverages(matrix, n, m);

    return 0;
}
