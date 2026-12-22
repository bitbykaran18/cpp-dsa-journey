#include <iostream>
using namespace std;
int main()
{
    int number, revnum = 0;
    cout << "enter the number you want to reverse : ";
    cin >> number;
    if (number < 0)
    {
        cout << "invalid input : ";
    }
    while (number != 0)
    {
        int digit = number % 10;
        revnum = revnum * 10 + digit;
        number /= 10;
    }
    cout << revnum;
    return 0;
}