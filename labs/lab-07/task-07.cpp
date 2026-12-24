#include<iostream>
#include<cassert>
using namespace std;
int main()
{
    char x;
    int a;
    double b, c, d, bill;
    cout << "Enter our account number: ";
    cin >> a;
    cout << "Enter your customer code: ";
    cin >> b;
    cout << "Enter the no. of premium channels you wanna subscribe: ";
    cin >> c;
    cout << "Press R/r for residential customer or B/b for business customer: ";
    cin >> x;
    assert(x == 'r' || x == 'R' || x == 'b' || x == 'B');
    if (x == 'r' || x == 'R')
    {
        bill = 4.50 + 20.50 + (7.50 * c);
        cout << "Your account number is: " << a << " and your billing amount is: " << bill << endl;
    }
    else
        cout << "Enter no. of connections you want: ";
    cin >> d;
    if (d <= 10)
    {
        bill = 15.00 + 75.00*d + (50.00 * c);
        cout << "Your account number is: " << a << " and your billing amount is: " << bill << endl;
    }
    else
        bill = 15.00 + 75.00 +(5.00*(d-10)) + (50.00 * c);
    cout << "Your account number is: " << a << " and your billing amount is: " << bill << endl;
    system("pause");
    return 0;
}
