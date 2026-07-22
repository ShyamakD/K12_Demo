#include <iostream>

using namespace std;

int main()
{
    for (int student = 1; student <= 10; student++)
    {
        if (student == 7)
        {
            continue;
        }
        cout << "Invitation sent to student " << student << endl;
    }
    return 0;
}