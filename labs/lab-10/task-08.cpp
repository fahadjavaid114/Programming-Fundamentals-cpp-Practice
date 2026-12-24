#include<iostream>
using namespace std;
int main()
{
    int i, y, f;
    cout << "Enter no. of rows : ";
    cin >> i;
    y = i - (i / 2);
    if (i % 2 == 0)
        f = y;
    else
        f = y - 1;
    for (int k = 1; k <= i; k++)
    {
        if (k <= y)
        {
            for (int j = y; j > k; j--)
                cout << " ";
            for (int j = 1; j <= k; j++)
                cout << k<<" ";
            cout << endl;
        }
        else
        {
            if (i % 2 != 0)
            {
                for (int j = y; j < k; j++)
                    cout << " ";
                for (int j = i; j >= k; j--)
                    cout << f << " ";
                cout << endl;
            }
            else
            {
                for (int j = y+1; j < k; j++)
                    cout << " ";
                for (int j = i; j >= k; j--)
                    cout << f << " ";
                cout << endl;
            }
            f--;
        }
    }
    system("pause");
    return 0;
}
