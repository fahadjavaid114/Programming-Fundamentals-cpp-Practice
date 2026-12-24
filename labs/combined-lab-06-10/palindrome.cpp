#include<iostream>
using namespace std;
int main()
{
    int a, mod, sum=0;
    cout << "Enter a positive integer : ";
    cin >> a;
    int i = a;
    while (a > 0)
    {
        mod = a % 10;
        sum = (sum * 10) + mod;
        a = a / 10;
    }
    if (sum == i)
        cout << "The entered integer is palindrome.\n";
    else
        cout << "The entered integer is not a palindrome.\n";
    system("pause");
    return 0;
}
