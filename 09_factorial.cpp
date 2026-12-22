#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    if (n < 0 || n > 20)
    {
        cout << "Enter a number from 0 to 20";
        return 0;
    }

    long long factorial = 1;

    for (int i = 1; i <= n; i++)
    {
        factorial *= i;
    }

    cout << factorial;
    return 0;
}