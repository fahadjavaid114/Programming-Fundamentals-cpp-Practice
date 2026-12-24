#include<iostream>
#include<cassert>
using namespace std;
int main()
{
int a, b, n, sum, i = 3;
cout << "Enter two positive integers : \n";
cin >> a >> b;
assert(a <= b);
cout << "Enter the required position : \n";
cin >> n;
assert(n > 0);
if (n == 1)
{
cout << "The required position contains " << a << " in the fibonacci series.\n";
}
else if (n == 2)
{
cout << "The required position contains " << b << " in the fibonacci series.\n";
}
else
{
do
{
sum = a + b;
a = b;
b = sum;
i++;
}
while (i <= n);

cout << "The required position contains " << sum << " in the fibonacci series.\n";
}
system("pause");
return 0;
}
