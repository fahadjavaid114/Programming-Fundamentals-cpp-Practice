#include<iostream>
using namespace std;
int main()
{
    int x, y;
    cout << "Enter no. of rows and colums : \n";
    cin >> x;
    cin >> y;
    for (int i = 1; i <= x; i++)
    {
        int z = i;
        if (i == 1)
        {
            for (int k = 1; k <= y; k++)
                cout << z;
        }
        else if (i == x)
        {
            for (int k = 1; k <= y; k++)
                cout << z;
        }
        else
        {
            cout << z;
            for (int j = 1; j <= (y - 2); j++)
                cout << " ";
            cout << z;
        }
        cout<<endl;
    }
    system("pause");
    return 0;
}
