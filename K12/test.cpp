#include <iostream>

using namespace std;

int main()
{

    int num1, num2; // This is to declare multiple variables of the same type.
    cout << "Enter the first number" << endl;
    cin >> num1;
    cout << "Enter the second number" << endl;
    cin >> num2;

    int sum = num1 + num2;

    cout << "The sum is:- " << sum << endl;
    cout << "The subtraction is:- " << num1 - num2 << endl;
    cout << "The product is:- " << num1 * num2 << endl;
    cout << "The division is:- " << (double)num1 / num2 << endl;
    cout << "THe modulo result is :-" << num1 % num2 << endl;

    cout << (num1 > num2) << endl;
    return 0;
}