#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void Fill(int matrix[][100], int k, int n, int min, int max) 
{
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < n; j++) 
            matrix[i][j] = min + rand() % (max - min + 1);
    }
}

void Display(int matrix[][100], int k, int n)
{
    cout << "\n--- Matrix ---\n";
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < n; j++) 
            cout << setw(6) << matrix[i][j] << " ";

        cout << endl;
    }
}

int sumMinEvenColumns(int matrix[][100], int k, int n)
{
    int sum = 0;
    cout << "\n--- Calculating ---\n";

    for (int j = 1; j < n; j += 2)
    {
        int minEl = matrix[0][j];
        for (int i = 1; i < k; i++)
        {
            if (matrix[i][j] < minEl)
                minEl = matrix[i][j];
        }
        cout << "Min in colum " << j + 1 << ": " << minEl << endl;
        sum += minEl;
    }

    return sum;
}

int main()
{
    srand(time(0));

    int k, n, min, max;
    int matrix[100][100];

    cout << "Rows (k): "; cin >> k;
    cout << "Colums (n): "; cin >> n;

    cout << "Value range:\n";

    cout << "  Min: "; cin >> min;
    cout << "  Max: "; cin >> max;

    Fill(matrix, k, n, min, max);

    Display(matrix, k, n);

    int result = sumMinEvenColumns(matrix, k, n);

    cout << "\n--- Result ---\n";
    cout << "Sum of min elements in even colums: " << result << endl;

    return 0;
}