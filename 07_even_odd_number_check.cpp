#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter the number : ";

    cin >> n;

    if (n % 2 == 0)
    {
        cout << "number is EVEN ";
    }
    else
    {
        cout << "number is ODD";
    }
    return 0;
}