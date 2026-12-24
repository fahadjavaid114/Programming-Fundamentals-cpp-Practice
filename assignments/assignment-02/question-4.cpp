#include<iostream>
using namespace std;
int main()
{
srand(time(0));
int n, a, b, cor = 0, x;
cout << "Enter required no. of questions : ";
cin >> n;
for (int q = 1; q <= n; q++)
{
a = (rand() % 10) + 1;
b = (rand() % 10) + 1;
x = rand() % 4;
switch (x)
{
case 0:
int ans1;
cout <<"Q "<< q <<" : " << a << " + " << b << " = ";
cin >> ans1;
if(ans1==a+b)
{
cout << "Correct!\n";
cor = cor + 1;
}
else
{
cout << "Incorrect. The correct answer is " << a + b << endl;
}
continue;
case 1:
int ans2;
cout << "Q " << q << " : " << a << " - " << b << " = ";
cin >> ans2;
if (ans2 == a - b)
{
cout << "Correct!\n";
cor = cor + 1;
}
else
{
cout << "Incorrect. The correct answer is " << a - b << endl;
}
continue;
case 2:
int ans3;
cout << "Q " << q << " : " << a << " * " << b << " = ";
cin >> ans3;
if (ans3 == a * b)
{
cout << "Correct!\n";
cor = cor + 1;
}
else
{
cout << "Incorrect. The correct answer is " << a * b << endl;
}
continue;
case 3:
int ans4;
cout << "Q " << q << " : " << a << " / " << b << " = ";
cin >> ans4;
if (ans4 == a / b)
{
cout << "Correct!\n";
cor = cor + 1;
}
else
{
cout << "Incorrect. The correct answer is " << a / b << endl;
}
continue;
}

}
cout << "You have got " << cor << " marks out of " << n << endl;

system("pause");
return 0;
}
