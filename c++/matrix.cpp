#include <iostream>
using namespace std;

void matrixmultiplication(int a[][2], int b[][2], int row1, int col1, int row2, int col2)
{

    int c[row1][col2];
    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col1; j++)
        {
            c[i][j] = 0;

            for (int k = 0; k < row2; k++)
            {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    for (int i = 0; i < row1; i++)
        {
            for (int j = 0; j < col2; j++)
            {
                cout << c[i][j] << " ";
            }
            cout << endl;
        }
}
int main()
{
    int a[][2] = {{1, 2}, {3, 4}};
    int b[][2] = {{1, 2}, {3, 4}};
    matrixmultiplication(a, b, 2, 2, 2, 2);
}


// Recurrence Realarion T(n)=8T(n/2)+n^2