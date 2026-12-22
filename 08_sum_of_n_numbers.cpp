#include <iostream>
int main()
{
    using namespace std;
    int sum = 0, n;
    cout << "enter the number u want sum : ";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        sum = sum + i;
    }
    cout << "required sum is :" << sum;
    return 0;
}