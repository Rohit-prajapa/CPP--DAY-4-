#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int arr[n - 1];

    for (int i = 0; i < n - 1; i++)
    {
        cin >> arr[i];
    }

    int x1 = 0, x2 = 0;

    for (int i = 1; i <= n; i++)
    {
        x1 ^= i;
    }

    for (int i = 0; i < n - 1; i++)
    {
        x2 ^= arr[i];
    }

    cout << "Missing Number: " << (x1 ^ x2);
}