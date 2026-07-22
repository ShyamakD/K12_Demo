#include <iostream>
using namespace std;

float getValue1()
{
    float numb1;
    cout << "Enter Number 1: " << endl;
    cin >> numb1;
    return numb1;
}

float getValue2()
{
    float numb2;
    cout << "Enter Number 2: " << endl;
    cin >> numb2;
    return numb2;
}

int getOperator()
{
    int operation;
    cout << "Press 1 for Addition" << endl;
    cout << "Press 2 for Subtraction" << endl;
    cout << "Press 3 for Multiplication" << endl;
    cout << "Press 4 for Division" << endl;
    cout << "Press 5 for Modulo" << endl;
    cin >> operation;
    return operation;
}

float sum(float val1, float val2)
{
    return (val1 + val2);
}

float subtract(float val1, float val2)
{
    return (val1 - val2);
}

float mult(float val1, float val2)
{
    return (val1 * val2);
}

float division(float val1, float val2)
{
    return (val1 / val2);
}

int modulo(int val1, int val2)
{
    return (val1 % val2);
}

float performAction(float numb1, float numb2, int operation)
{
    float answer = 0;

    switch (operation)
    {
    case 1:
        answer = sum(numb1, numb2);
        break;

    case 2:
        answer = subtract(numb1, numb2);
        break;

    case 3:
        answer = mult(numb1, numb2);
        break;

    case 4:
        if (numb2 == 0)
        {
            cout << "Error: division by zero" << endl;
            return 0;
        }
        answer = division(numb1, numb2);
        break;

    case 5:
        if (numb2 == 0)
        {
            cout << "Error: modulo by zero" << endl;
            return 0;
        }
        answer = modulo((int)numb1, (int)numb2);
        break;

    default:
        cout << "Input Operation Invalid" << endl;
        return 0;
    }

    cout << "Answer: " << answer << endl;
    return answer;
}

int main()
{
    float numb1, numb2, answer = 0;
    int operation;
    char newOperation, storeResult;
    bool cont = true;
    bool haveResult = false;

    while (cont)
    {
        if (haveResult)
        {
            cout << "Would you like to store and reuse your previous result? (Y/N) :" << endl;
            cin >> storeResult;

            if (storeResult == 'Y' || storeResult == 'y')
            {
                numb1 = answer;
                cout << "Using stored result as Number 1: " << numb1 << endl;
            }
            else
            {
                numb1 = getValue1();
            }
        }
        else
        {
            numb1 = getValue1();
        }

        numb2 = getValue2();
        operation = getOperator();
        answer = performAction(numb1, numb2, operation);
        haveResult = true;

        cout << "Would you like to continue? (Y/N) :" << endl;
        cin >> newOperation;

        if (newOperation != 'Y' && newOperation != 'y')
        {
            cont = false;
        }
    }

    return 0;
}