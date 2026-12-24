#include<iostream>
#include<cassert>
using namespace std;
int main()
{
char d;
do
{
char c;
double a, b;
cout << "Enter '+' for Addition.\nEnter '-' for Subtraction.\nEnter '*' for Multiplication.\nEnter '/' for Division.\nEnter 'e' to exit.\n";
cin >> c;
assert(c != 'e');
if (c != '+'&& c != '-' && c != '*' && c != '/')
{
cout << "Wrong selection made. You may select again.\n";
}
else
{
cout << "Enter 1st integer : ";
cin >> a;
cout << "Enter 2nd integer : ";
cin >> b;
switch (c)
{
case '+':
cout << a << " + " << b << " = " << a + b << endl;
break;
case '-':
cout << a << " - " << b << " = " << a - b << endl;
break;

case '*':
cout << a << " * " << b << " = " << a * b << endl;
break;

case '/':
cout << a << " / " << b << " = " << a / b << endl;
break;
}
}
cout << "Enter '1' to continue or enter any character to exit : ";
cin >> d;
cout << endl << endl;
assert(d == '1');
} 
while (d != 0);
system("pause");
return 0;
}
