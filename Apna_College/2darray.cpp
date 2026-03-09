#include <iostream>
using namespace std;

class Matrix
{
private:
    int rows;
    int cols;
    int data[10][10]; // max size

public:
    Matrix(int r, int c)
    {
        rows = r;
        cols = c;

        // initialize with 0
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                data[i][j] = 0;
            }
        }
    }

    // insert value
    void setValue(int r, int c, int value)
    {
        if (r < rows && c < cols)
        {
            data[r][c] = value;
        }
    }

    // print matrix
    void print()
    {
        cout << "Matrix:" << endl;

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                cout << data[i][j] << " ";
            }
            cout << endl;
        }
    }

    // sum of matrix
    int sum()
    {
        int total = 0;

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                total += data[i][j];
            }
        }

        return total;
    }

    // search element
    void search(int target)
    {
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                if (data[i][j] == target)
                {
                    cout << "Found at: (" << i << "," << j << ")" << endl;
                    return;
                }
            }
        }

        cout << "Not Found" << endl;
    }

    // transpose
    void transpose()
    {
        cout << "Transpose Matrix:" << endl;

        for (int i = 0; i < cols; i++)
        {
            for (int j = 0; j < rows; j++)
            {
                cout << data[j][i] << " ";
            }
            cout << endl;
        }
    }

    // row sum
    int rowSum(int r)
    {
        int sum = 0;

        for (int j = 0; j < cols; j++)
        {
            sum += data[r][j];
        }

        return sum;
    }

    // column sum
    int colSum(int c)
    {
        int sum = 0;

        for (int i = 0; i < rows; i++)
        {
            sum += data[i][c];
        }

        return sum;
    }
};

int main()
{

    Matrix m(3, 3);

    m.setValue(0, 0, 1);
    m.setValue(0, 1, 2);
    m.setValue(0, 2, 3);

    m.setValue(1, 0, 4);
    m.setValue(1, 1, 5);
    m.setValue(1, 2, 6);

    m.setValue(2, 0, 7);
    m.setValue(2, 1, 8);
    m.setValue(2, 2, 9);

    m.print();

    cout << "Total Sum: " << m.sum() << endl;

    m.search(5);

    m.transpose();

    cout << "Row 1 Sum: " << m.rowSum(1) << endl;

    cout << "Column 2 Sum: " << m.colSum(2) << endl;

    return 0;
}