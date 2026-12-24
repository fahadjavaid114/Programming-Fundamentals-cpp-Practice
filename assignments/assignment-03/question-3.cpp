#include<iostream>
#include<iomanip>
#include<math.h>
#include<time.h>
#include<stdlib.h>
using namespace std;
int main()
{
srand(time(0));
int a1[100], sum = 0, t = 1;
cout << "Armstrong number(s) are:\n";
for (int i = 0; i < 100; i++)
{
a1[i] = rand() % 10001;
while(a1[i]<100)
a1[i] = rand() % 10001;
int z = 0;
int a = a1[i];
while (a > 0)
{
a/= 10;
z++;
}
int x = a1[i];
for (int j = 0; j < z; j++)
{
sum += pow(x % 10, z);
x /= 10;
}
if (sum == a1[i])
{
cout << sum << endl;
t = 0;
}
}
if (t == 1)
cout << "No armstrong number found!\n";
cout << "\nAll entries of array are:\n";
for (int i = 0; i < 100; i++)
{
cout << a1[i] << setw(6);
}
cout << endl;
system("pause");
return 0;
}
