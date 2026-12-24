#include<iostream>
using namespace std;
int main()
{
    char a1[13][5];
    int choice, r, c, t = 1;
    for (int i = 0; i < 13; i++)
    {
        for (int j = 0; j < 5; j++)
            a1[i][j] = '*';
    }
    while (t == 1)
    {
        cout << "Enter 1 for first class, 2 for business class, 3 for economy class: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            cout << "Enter row (1-2): ";
            cin >> r;
            while (r < 1 || r>2)
            {
                cout << "Enter from row 1 to 2 only: ";
                cin >> r;
            }
            cout << "Enter the desired seat (1-5): ";
            cin >> c;
            if (a1[r - 1][c - 1] == 'X')
                cout << "Sorry, that seat is already taken." << endl;
            else
            {
                a1[r - 1][c - 1] = 'X';
                cout << "Seat assigned." << endl;
            }
            break;
        case 2:
            cout << "Enter row (3-7): ";
            cin >> r;
            while (r < 3 || r>7)
            {
                cout << "Enter from row 3 to 7 only: ";
                cin >> r;
            }
            cout << "Enter the desired seat (1-5): ";
            cin >> c;
            if (a1[r - 1][c - 1] == 'X')
                cout << "Sorry, that seat is already taken." << endl;
            else
            {
                a1[r - 1][c - 1] = 'X';
                cout << "Seat assigned." << endl;
            }
            break;
        case 3:
            cout << "Enter row (8-13): ";
            cin >> r;
            while (r < 8 || r>13)
            {
                cout << "Enter from row 8 to 13 only: ";
                cin >> r;
            }
            cout << "Enter the desired seat (1-5): ";
            cin >> c;
            if (a1[r - 1][c - 1] == 'X')
                cout << "Sorry, that seat is already taken." << endl;
            else
            {
                a1[r - 1][c - 1] = 'X';
                cout << "Seat assigned." << endl;
            }
            break;
        default:
            cout << "Invalid input.\n";
        }
        cout << "       A B C D E" << endl;
        for (int i = 0; i < 13; i++)
        {
            cout << "Row " << i + 1 << ":";
            if (i < 9)
                cout << " ";
            for (int j = 0; j < 5; j++)
                cout << a1[i][j] << " ";
            cout << endl;
        }
        cout << "Enter '1' for more seats and '0' to exit: ";
        cin >> t;
    }
    return 0;
}
