#include <iostream>

using namespace std;

int main()
{
    for (int i = 1; i <= 10; i++)
    {
        if (i != 7)
        {
            cout << "You are invited :- " << i << endl;
        }
        else
        {
            cout << "Umm............awkward" << endl;
        }
    }
    return 0;
}