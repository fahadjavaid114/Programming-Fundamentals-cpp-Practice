#include<iostream>
#include<cassert>
using namespace std;
int main()
{
int a, n, i1 = 5, i2 = 5, i3 = 5, i4 = 5, i5 = 5;
do
{
double a1;
cout << "Items:\t\t\t\tPrices ($):\nPress '1' for Coca Cola\t\t1$\nPress '2' for Sprite\t\t1$\nPress '3' for Pepsi\t\t0.8$\nPress '4' for 7 up\t\t0.8$\nPress '5' for Mineral Water\t0.5$\n";
cin >> a;
switch (a)
{
case 1:
{
cout << "Enter your cash : ";
cin >> a1;
if (a1 == 1 && i1 > 0)
{
cout << "You may collect your item at the dispenser.\n\n";
i1--;
}
else if (a1 > 1 && i1 > 0)
{
cout << "You may collect your item at the dispenser with remaining amount of " << a1 - 1 <<"$"<< endl << endl;
i1--;
}
else
{
cout << "Error! Either cash is insufficient or item is unavailable.\n\n";
}
break;

}
case 2:
{
cout << "Enter your cash : ";
cin >> a1;
if (a1 == 1 && i2 > 0)
{
cout << "You may collect your item at the dispenser.\n\n";
i2--;
}
else if (a1 > 1 && i2 > 0)
{
cout << "You may collect your item at the dispenser with remaining amount of " << a1 - 1 << "$" << endl<<endl;
i2--;
}
else
{
cout << "Error! Either cash is insufficient or item is unavailable.\n\n";
}
break;

}
case 3:
{
cout << "Enter your cash : ";
cin >> a1;
if (a1 == 0.8 && i3 > 0)
{
cout << "You may collect your item at the dispenser.\n\n";
i3--;
}
else if (a1 > 0.8 && i3 > 0)
{
cout << "You may collect your item at the dispenser with remaining amount of " << a1 - 0.8 << "$" << endl<<endl;
i3--;
}
else
{
cout << "Error! Either cash is insufficient or item is unavailable.\n\n";
}
break;

}
case 4:
{
cout << "Enter your cash : ";
cin >> a1;
if (a1 == 0.8 && i4 > 0)
{
cout << "You may collect your item at the dispenser.\n\n";
i4--;
}
else if (a1 > 0.8 && i4 > 0)
{
cout << "You may collect your item at the dispenser with remaining amount of " << a1 - 0.8 << "$" << endl<<endl;
i4--;
}
else
{
cout << "Error! Either cash is insufficient or item is unavailable.\n\n";
}

break;
}
case 5:
{
cout << "Enter your cash : ";
cin >> a1;
if (a1 == 0.5 && i5 > 0)
{
cout << "You may collect your item at the dispenser.\n\n";
i5--;
}
else if (a1 > 0.5 && i5 > 0)
{
cout << "You may collect your item at the dispenser with remaining amount of " << a1 - 0.5 << "$" << endl<<endl;
i5--;
}
else
{
cout << "Error! Either cash is insufficient or item is unavailable.\n\n";
}

break;
}
default:
{
cout << "Wrong selection!\n\n";
}

}
cout << "Enter '1' to continue or enter any other digit to end : ";
cin >> n;
cout << endl << endl;
assert(n == 1);
} 
while (n == 1);

system("pause");
return 0;
}
