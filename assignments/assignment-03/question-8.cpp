#include<iostream>
#include<string.h>
using namespace std;
int main()
{
string a1[5];
double a2[5][7], sum[5]={0}, avg[5];
cout << "Enter your names in order:\n";
for (int i = 0; i < 5; i++)
cin >> a1[i];
cout << "Enter your miles run each day in order:\n";
for (int i = 0; i < 5; i++)
{
cout << "Runner " << i + 1 << endl;
for (int j = 0; j < 7; j++)
{
cin >> a2[i][j];
sum[i] += a2[i][j];
}
}
for (int i = 0; i < 5; i++)
avg[i] = sum[i] / 7;
cout << endl;
for (int i = 0; i < 5; i++)
{
cout << "Runner " << i + 1 << ":\n";
for (int j = 0; j < 7; j++)
cout << a2[i][j] << " miles on day " << j + 1 << endl;
cout << "Total miles: " << sum[i] << endl << "Average: " << avg[i]<<"\n\n";
}

system("pause");
return 0;
}
