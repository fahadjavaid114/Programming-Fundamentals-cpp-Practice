#include<iostream>
using namespace std;
int main()
{
double a1[2][2], a2[2][2], a3[2][2] = { 0 }, a4[2][2], t = 1;
cout << "Enter entries of matrix A of order 2 * 2:\n";
for (int i = 0; i < 2; i++)
for (int j = 0; j < 2; j++)
cin >> a1[i][j];
cout << "\nEnter entries of matrix B of order 2 * 2:\n";
for (int i = 0; i < 2; i++)
for (int j = 0; j < 2; j++)
cin >> a2[i][j];
for (int i = 0; i < 2; i++)
for (int j = 0; j < 2; j++)
for (int k = 0; k < 2; k++)
a3[i][j] += a1[i][k] * a2[k][j];
for (int i = 0; i < 2; i++)
{
for (int j = 0; j < 2; j++)
{
if (i == j)
{
a4[i][j] = 1;
}
else
{
a4[i][j] = 0;
}
}
}
for (int i = 0; i < 2; i++)
{
for (int j = 0; j < 2; j++)
{
if (a3[i][j] != a4[i][j])
t = 0;
}
}
if (t == 1)
cout << "matrix B is inverse of matrix A\n";
else
cout << "matrix B is not inverse of matrix A\n";

system("Pause");
return 0;
}
