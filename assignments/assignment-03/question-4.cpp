#include<iostream>
#include<iomanip>
#include<time.h>
#include<stdlib.h>
using namespace std;
int main()
{
srand(time(0));
int a1[100], a = 0, b = 0, c = 0, d = 0, e = 0, f = 0, g = 0, h = 0;
for (int i = 0; i < 100; i++)
{
a1[i] = rand() % 201;
if (a1[i] < 25)
a++;
else if (a1[i] < 50)
b++;
else if (a1[i] < 75)
c++;
else if (a1[i] < 100)
d++;
else if (a1[i] < 125)
e++;
else if (a1[i] < 150)
f++;
else if (a1[i] < 175)
g++;
else
h++;
}
cout << setw(20) << "Range of marks:" << setw(25) << "No. of students:\n";
cout << setw(15) << "0-24" << setw(21) << a << endl;
cout << setw(15) << "25-49" << setw(21) << b << endl;
cout << setw(15) << "50-74" << setw(21) << c << endl;
cout << setw(15) << "75-99" << setw(21) << d << endl;
cout << setw(15) << "100-124" << setw(21) << e << endl;
cout << setw(15) << "125-149" << setw(21) << f << endl;
cout << setw(15) << "150-174" << setw(21) << g << endl;
cout << setw(15) << "175-200" << setw(21) << h << endl;

system("pause");
return 0;
}
