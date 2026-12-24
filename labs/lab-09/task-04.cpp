#include<iostream>
using namespace std;
int main()
{
    int a, x, y, l, sum = 0, k = 0, z = 1;
    cout << "Enter the integer : ";
    cin >> a;
    x = a;
    while (a > 0)
    {
        a = a / 10;
        k++;
    }
    for (int i=1; i < k; i++)
    {
        z = z * 10;
    }
    cout << "Digits are\t";
    while (x > 0)
    {
        y = x / z;
        cout << y << "\t";
        sum = sum + y;
        l = y * z;
        x = x - l;
        z = z / 10;
    }
    cout << "Sum is\t" << sum << endl;
    system("pause");
    return 0;
}
