#include<iostream>
using namespace std;
int main()
{
int a, b, c;
cout << "Enter total no. of cookies: ";
cin >>a;
cout << "Enter maximum no. of cookies in a box: ";
cin >> b;
cout << "Enter maximum no. of boxes in a container: ";
cin >> c;
cout << endl;
cout << "No. of boxes required: " << a / b << endl;
cout << "No. of containers required: " << (a / b) / c << endl;
cout << "Cookies left: " << a % b << endl;
cout << "Boxes left: " << (a / b) % c << endl;

system("pause");
return 0;
}
