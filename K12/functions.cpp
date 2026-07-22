#include <iostream>

using namespace std;

int addTwoNumbers(int a, int b)
{
    int sum = a + b;
    return sum;
}

int main()
{
    int result = addTwoNumbers(5, 3);
    cout << result << endl;
    return 0;
}