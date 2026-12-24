#include<iostream>
using namespace std;
int main()
{
    int x, z = 1;
    cout << "Enter no. of rows : ";
    cin >> x;
    for (int i = 1; i <= x; i++)
    {
        for(int j=x;j>i;j--)
            cout << " ";
        for (int j = 1; j <= i; j++)
        {
            cout << z;
            z++;
        }
        z = z - 2;
        for (int j = 1; j < i; j++)
        {
            cout << z;
            z--;
        }
        z = z + 2;
        cout << endl;
    }
    system("pause");
    return 0;
}
