#include<iostream>
using namespace std;
int main()
{
    int x, y;
    cout << "Enter size : ";
    cin >> x;
    y = x + (x - 1);
    for (int i = 1; i <=y; i++)
    {
        if (i <= x)
        {
            for (int j = x; j > i; j--)
                cout << " ";
            for (int j = 1; j <= i; j++)
                cout << "*";
            for (int j = 1; j < i; j++)
                cout << "*";
            cout << endl;
        }
        else
        {
            for (int j = x; j<i; j++)
                cout << " ";
            for (int j = y; j >= i; j--)
                cout << "*";
            for (int j = y; j > i; j--)
                cout << "*";
            cout << endl;
        }
    }
    system("pause");
    return 0;
}
