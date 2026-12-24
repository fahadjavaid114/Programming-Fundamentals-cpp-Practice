#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
double a1[2][12], avgl, suml=0, sumh=0, avgh, max, min;
cout << "Enter low temperatures(C) for 12 months in order:\n";
for (int i = 0; i < 12; i++)
{
cin >> a1[0][i];
if (i == 0)
min = a1[0][i];
else if (a1[0][i] < min)
min = a1[0][i];
suml += a1[0][i];
}
avgl = suml / 12;
cout << "Enter high temperatures(C) for 12 months in same order:\n";
for (int i = 0; i < 12; i++)
{
cin >> a1[1][i];
while (a1[1][i] < a1[0][i])
{
cout << "Enter valid temperature:\n";
cin >> a1[1][i];
}
if (i == 0)
max = a1[1][i];
else if (a1[1][i] > max)
max = a1[1][i];
sumh += a1[1][i];
}
avgh = sumh / 12;
cout << "\nAverage Low Temperature:" <<setw(7)<< avgl<<" C" << "\nAverage High Temperature:" << setw(6) << avgh << " C" << "\nLowest temperature:" << setw(11) << min << " C" << "\nHighest Temperature:" << setw(10) << max << " C" << endl;
system("pause");
return 0;
}
