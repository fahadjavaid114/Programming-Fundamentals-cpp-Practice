#include<iostream>
using namespace std;
int main()
{
int a, b, c, d, i = 0;
bool g = 1;
cout << "Enter first number: ";
cin >> a;
cout << "Enter second number: ";
cin >> b;
int x = b, p = b;
for (i; x != 0; i++)
{
x = x / 10;
}
for (int j = 1; j <= i; j++)
{
c = b % 10;
b = b / 10;
for (int f = 1; f < i; f++)
{
c = c * 10;
}
d = c + b;
if (d == a)
{
cout << a << " and " << p << " are rotation of each other.\n";
g = 0;
break;
}
b = d;

}
if (g == 1)
{
cout << a << " and " << b << " are not rotation of each other.\n";

}


system("pause");
return 0;
}
