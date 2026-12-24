#include<iostream>
using namespace std;
int main()
{
    int x, l = 1;
    cout << "Enter no. of rows : ";
    cin >> x;
    for(int i = 1; i <= x; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << l<<" ";
            l++;
        }
        cout << endl;
    }
    system("pause");
    return 0;
}
