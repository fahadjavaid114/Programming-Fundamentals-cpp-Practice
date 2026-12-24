#include<iostream>
#include<iomanip>
#include<string.h>
using namespace std;
int main()
{
string a1[5], win;
double a3[5], a2[5], max = -1, sum = 0;
cout << "Enter last names of candidates in order:\n";
for (int i = 0; i < 5; i++)
cin >> a1[i];
cout << "Enter votes of candidates in same order:\n";
for (int i = 0; i < 5; i++)
{
cin >> a2[i];
if (a2[i] > max)
{
max = a2[i];
win = a1[i];
}
sum += a2[i];
}
for (int i = 0; i < 5; i++)
{
a3[i] = (a2[i] / sum) * 100;
}
cout << setw(2) <<"#" <<setw(14)<< "Candidates:" << setw(17) << "No. of Votes:" << setw(21) << "Votes Percentage:\n";
for (int i = 0; i < 5; i++)
{
cout << setw(2) << i + 1 << "." << setw(10) << a1[i] << setw(14) << a2[i] << setw(20) << a3[i] << " %" << endl;
}
cout << "Total Votes: " << sum << endl << "Winner Candidate: " << win << endl;

system("pause");
return 0;
}
