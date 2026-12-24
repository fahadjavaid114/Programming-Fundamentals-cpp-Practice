#include<iostream>
#include<cassert>
using namespace std;
int main()
{
int firstNum, secondNum, k = 0, sum = 0, prod = 1, sum1 = 0;
cout << "Enter 1st integer : ";
cin >> firstNum;
cout << "Enter 2nd integer : ";
cin >> secondNum;
assert(firstNum < secondNum);
assert(firstNum > 0 && secondNum > 0);
cout << endl << endl;
cout << "Odd numbers = ";
int i = secondNum;
do
{
if (i % 2 != 0)
{
cout << i << "\t";
}
i--;
}
while (i >= firstNum);

cout << endl<<endl;
int j = firstNum;
do
{
if(j%2==0)
{
sum = sum + j;
k++;
}
j++;
} while (j <= secondNum);

cout << "No. of even numbers = " << k << endl;
cout << "Sum of even numbers = " << sum << endl<<endl;
cout << "Numbers between (1-10) are listed below with their squares\nNo.\tSquare\n";
int l = firstNum;
do
{
if (l >= 1 && l <= 10)
{
int h = l * l;
cout << l << "\t" << h << endl;
prod = prod * h;
}
l++;
} while (l <= secondNum);

cout << "Product of squares of numbers between (1-10) = " << prod << endl<<endl;
int x = secondNum;
do
{
if (x % 2 != 0)
{
int t = 1;
int z = 2;
do
{
if (x % z==0)
{
t = 0;
break;
}

z++;
} while (z < x);

if (t == 1)
{
sum1 = sum1 + (x * x);
}
}
x--;
} while (x >= firstNum);

cout << "Sum of square of prime-odd-numbers = " << sum1 << endl;

system("pause");
return 0;
}
