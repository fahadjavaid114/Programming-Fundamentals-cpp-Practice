#include<iostream>
using namespace std;
int main()
{
char a[20][20] = { 0 };
int x;
cout << "Enter choice:\n1. Filled Square of *\n2. Hollow Square of *\n3. Right Triangle of *\n0. Exit\n";
cin >> x;
if (x != 0)
{
switch (x)
{
case 1:
for (int i = 0; i < 20; i++)
{
for (int j = 0; j < 20; j++)
{
a[i][j] = '*';
}
}
break;
case 2:
for (int i = 0; i < 20; i++)
{
if (i == 0 || i == 19)
for (int j = 0; j < 20; j++)
{
a[i][j] = '*';
}
else
for (int j = 0; j < 20; j++)
{
if (j == 0 || j == 19)
a[i][j] = '*';
else
a[i][j] = ' ';
}
}
break;
case 3:
for (int i = 0; i < 20; i++)
{
for (int j = 0; j < i; j++)
a[i][j] = '*';
}
break;
}
for (int i = 0; i < 20; i++)
{
for (int j = 0; j < 20; j++)
cout << a[i][j];
cout << endl;
}
}
system("Pause");
return 0;
}
