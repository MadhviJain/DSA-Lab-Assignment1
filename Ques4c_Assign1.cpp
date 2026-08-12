//Ques 4(C) : Transpose of a Matrix

#include <iostream>
using namespace std;

int main()
{
    int a[10][10], r, c, i, j;

    cout << "Enter rows and columns: ";
    cin >> r >> c;

    cout << "Enter matrix:\n";
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            cin >> a[i][j];

    cout << "Transpose:\n";

    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
            cout << a[j][i] << " ";

        cout << endl;
    }

    return 0;
}