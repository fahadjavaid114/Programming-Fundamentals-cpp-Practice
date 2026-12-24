#include<iostream>
using namespace std;
int main()
{
bool a1 = (!0);
bool a2 = ((!1 || !0) && !(1 && 0));
bool a3 = (5 + 4 < 3 && 7 + 3 <= 20);
bool a4 = ('a' != 'b' - 1);
bool a5 = ((3 % 2) * 1 == 1 && 5 * (3 % 3) == 0);
bool a6 = 'Ali' >= 'Noor';
bool a7 = '123' >= '456';

int a8 = (9 / 3 % 3) + (3 * 4 / 4);
int a9 = ((3 - 2 / 2) * 7 % 7);

char a10 = 'a';
char a11 = ('Z' - 5 + (30 / 6));

int sum = 0;

cout << "For first Q(1-7), Enter '1' for true or '0' for false for each.";
cout << endl;
cout << "Q1= ( !0 ) : ";
{
int a;
cin >> a;
if (a==a1)
{
sum = sum + 1;
}
}
cout << "Q2= ( ( !1 || !0 ) && !( 1 && 0 ) ) : ";
{
int a;
cin >> a;
if (a==a2)
{
sum = sum + 1;
}
}

cout << "Q3= ( 5 + 4 < 3 && 7 + 3 <= 20 ) : ";
{
int a;
cin >> a;
if (a == a3)
{
sum = sum + 1;
}
}

cout << "Q4= ( 'a' != 'b' - 1 ) : ";
{
int a;
cin >> a;
if (a == a4)
{
sum = sum + 1;
}
}

cout << "Q5= ( ( 3 % 2 ) * 1 == 1 && 5 * ( 3 % 3 ) == 0) : ";
{
int a;
cin >> a;
if (a == a5)
{
sum = sum + 1;
}
}
cout << "Q6= 'Ali' >= 'Noor' : ";
{
int a;
cin >> a;
if (a == a6)
{
sum = sum + 1;
}
}

cout << "Q7= '123' >= '456' : ";
{
int a;
cin >> a;
if (a == a7)
{
sum = sum + 1;
}
}
cout << endl << endl << endl;

cout << "For Q(8-9), Enter int/float for each.";
cout << endl;
cout << "Q8= ( 9 / 3 % 3 ) + ( 3 * 4 / 4 ) : ";
{
int a;
cin >> a;
if (a == a8)
{
sum = sum + 1;
}
}
cout << "Q9= ( ( 3 - 2 / 2 ) * 7 % 7) : ";
{
int a;
cin >> a;
if (a == a9)
{
sum = sum + 1;
}
}
cout << endl << endl << endl;

cout << "For first Q(10-11), Enter character for each.";
cout << endl;
cout << "Q10= 'a' + ( 5 % 5 ) * 4 : ";
{
char a;
cin >> a;
if (a == a10)
{
sum = sum + 1;
}
}
cout << "Q11= 'Z' – 5 + ( 30 / 6 ) : ";
{
char a;
cin >> a;
if (a == a11)
{
sum = sum + 1;
}
}


cout << "You have got " << sum << " marks out of 11.\n";

system("pause");
return 0;
}
