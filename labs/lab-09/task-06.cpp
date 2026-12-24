#include<iostream>
#include<cassert>
using namespace std;
int main()
{
    int a, b, sume = 0, sumo = 0;
    cout << "Enter the starting integer of the range : ";
    cin >> a;
    cout << "Enter the ending integer of the range : ";
    cin >> b;
    assert(a <= b);
    for (a; a <= b; a++)
    {
        if (a % 2 == 0)
        {
            sume = sume + a;
        }
        else
        {
            sumo = sumo + a;
        }
    }
    cout << "Sum of even numbers within this range = " << sume << endl;
    cout << "Sum of odd numbers within this range = " << sumo << endl;
    system("pause");
    return 0;
}
