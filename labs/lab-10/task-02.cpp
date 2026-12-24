#include<iostream>
using namespace std;
int main()
{
    int a, n;
    cout << "How many summations you want to perform : ";
    cin >> n;
    cout << endl;
    for (int i = 1; i <= n; i++)
    {
        int sum = 0;
        do
        {
            cout << "Enter integer : ";
            cin >> a;
            sum = sum + a;
        }
        while (a != -999);
        cout << "The sum of the entered numbers is " << sum+999 << endl<<endl;
    }
    system("pause");
    return 0;
}
