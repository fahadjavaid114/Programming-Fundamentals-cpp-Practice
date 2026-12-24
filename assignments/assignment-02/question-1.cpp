#include<iostream>
using namespace std;
int main()
{
char a;
int b;
cout << "Enter character: ";
cin >> a;
b = a;
if (b >= 97 && b <= 122)
cout << "Character Class= Small Alphabet\nCharacter Class Code= 301\n";
else if (b >= 65 && b <= 90)
cout << "Character Class= Capital Alphabet\nCharacter Class Code= 302\n";
else if (b >= 48 && b <= 57)
cout << "Character Class= Digit\nCharacter Class Code= 303\n";
else if (b == 44 || b == 46 || b == 59 || b == 34 || b == 39)
cout << "Character Class= Punctuation\nCharacter Class Code= 304\n";
else if (a == '+' || a == '-' || a == '*' || a == '/' || a == '^' || a == '&' || a == '<' || a == '>' || a == '=')
cout << "Character Class= Operator\nCharacter Class Code= 305\n";
else
cout << "Character Class= Special\nCharacter Class Code= 306\n";


system("pause");
return 0;
}
