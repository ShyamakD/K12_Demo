#include <iostream>

using namespace std;

int main()
{
    string ask;
    cout << "You want to liftoff ?" << endl;
    cin >> ask;

    if (ask == "Yes")
    {
        string forOrWhile;
        cout << "You need for loop or while loop" << endl;
        cin >> forOrWhile;
        if (forOrWhile == "For")
        {
            for (int i = 10; i >= 1; i--)
            {
                cout << i << endl;
            }
            cout << "Liftoff" << endl;
        }
        else if (forOrWhile == "While")
        {
            int i = 10;
            while (i >= 1)
            {
                cout << i << endl;
                i--;
            }
            cout << "Liftoff" << endl;
        }
        else
        {
            cout << "You didn't choose anything" << endl;
        }
    }
    else
    {
        cout << "Uh-Oh" << endl;
    }

    return 0;
}