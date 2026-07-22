#include <iostream>
using namespace std;
int main()
{
    string NAME;
    cout << "What is your age?";
    int age1;
    cin >> age1;

    cout << "What is your friends age?";
    int age;
    cin >> age;
    int addtion = age1 + age;
    int subtract = age1 - age;
    int mulitiplication = age1 * age;
    double division = age1 / age;
    int percetage = age1 % age;

    cout << "Your ages are " << addtion << " Years old" << endl;
    cout << "Your age are " << subtract << " Years old" << endl;
    cout << "Your ages are " << mulitiplication << " Years old" << endl;
    cout << "Your ages are " << division << " Years old" << endl;
    cout << "Your ages are " << percetage << " Years old" << endl;

    return 0;
}