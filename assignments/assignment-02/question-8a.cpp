#include<iostream>
using namespace std;
int main()
{
int x, k = 0;
cout << "Enter an integer to start the sequence : ";
cin >> x;
int a0 = x;
do 
{
if (k == 0)
{
a0 = a0;
}
else
{
if (a0 % 2 == 0)
{
a0 = a0 / 2;
}
else
{
a0 = (a0 * 3) + 1;
}
}
cout << "a" << k << " = " << a0 << endl;
k++;
} while (a0 != 1);
 system("pause");
 return 0;
}
