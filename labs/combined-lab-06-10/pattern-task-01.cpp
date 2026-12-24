#include<iostream>
using namespace std;
int main()
{
    int x;
    cout << "Enter no. of rows : ";
    cin >> x;
    for (int i = 1; i <= x; i++)
    {
        if (i == 1)
        {
            for (int k = 1; k <= x; k++)
                cout << "*";
        }
        else if (i == x)
        {
            for (int k = 1; k <= x; k++)
                cout << "*";
        }
        else
        {
            cout << "*";
            for (int j = 1; j <= (x - 2); j++)
                cout << " ";
            cout << "*";
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}
