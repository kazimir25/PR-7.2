#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void Fill(int matrix[][100], int k, int n, int min, int max, int i = 0, int j = 0)
{
    if (i >= k)
        return;

    if (j >= n)
    {
        Fill(matrix, k, n, min, max, i + 1, 0);
        return;
    }

    matrix[i][j] = min + rand() % (max - min + 1);

    Fill(matrix, k, n, min, max, i, j + 1);
}

void Display(int matrix[][100], int k, int n, int i = 0, int j = 0)
{
    if (i >= k) return;

    if (j >= n)
    {
        cout << endl;
        Display(matrix, k, n, i + 1, 0);
        return;
    }

    cout << setw(6) << matrix[i][j] << " ";

    Display(matrix, k, n, i, j + 1);
}

int findMinInColumn(int matrix[][100], int k, int col, int row = 0, int currentMin = INT_MAX)
{
    if (row >= k) return currentMin;

    // Оновити мінімум, якщо потрібно
    if (matrix[row][col] < currentMin)
    {
        currentMin = matrix[row][col];
    }

    return findMinInColumn(matrix, k, col, row + 1, currentMin);
}

int sumMinEvenColumns(int matrix[][100], int k, int n, int col = 1) {
    if (col >= n)
        return 0;

    int minEl = findMinInColumn(matrix, k, col);
    cout << "Min in column " << col + 1 << ": " << minEl << endl;

    return minEl + sumMinEvenColumns(matrix, k, n, col + 2);
}

int main() 
{
    srand(time(0));

    int k, n, min, max;
    int matrix[100][100];

    cout << "Rows (k): ";  cin >> k;
    cout << "Columns (n): ";  cin >> n;

    cout << "Value range:\n";
    cout << "  Min: ";  cin >> min;
    cout << "  Max: "; cin >> max;

    Fill(matrix, k, n, min, max);

    cout << "\n--- Matrix ---\n";
    Display(matrix, k, n);

    cout << "\n--- Calculating ---\n";
    int result = sumMinEvenColumns(matrix, k, n);

    cout << "\n--- Result ---\n";
    cout << "Sum of min elements in even columns: " << result << endl;

    return 0;
}