#include<iostream>
using namespace std;
int main()
{
    int x, y;
    cout << "Enter no. of rows : ";
    cin >> x;
    y = x + x - 1;
    for (int i = 1; i <= y; i++)
    {
        if (i <= x)
        {
            for (int j = x; j > i; j--)
                cout << " ";
            cout << "*";
            int f = i + i - 2;
            for (int j = 1; j < f; j++)
                cout << " ";
            if (i > 1)
                cout << "*";
            cout << endl;
        }
        else
        {
            for (int j = x; j < i; j++)
                cout << " ";
            cout << "*";
            int z = i + i + 1;
            for (int j = (y+y); j > z; j--)
                cout << " ";
            if (i < y)
                cout << "*";
            cout << endl;
        }
    }
    system("pause");
    return 0;
}
