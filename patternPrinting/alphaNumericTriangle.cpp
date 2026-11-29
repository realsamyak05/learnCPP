#include <iostream>
using namespace std;
int main()
{
    int n, i, j;
    cout << "Enter number of rows : ";
    cin >> n;
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            if (i % 2 != 0)
            {
                cout << j << " ";
            }
            else
            {
                cout << char(j + 64) << " ";
            }
        }
        cout << endl;
    }
    return 0;
}