#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter the number of element: ";
    cin >> n;

    int arr[n];

    cout << "enter the Arrays Element: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int sum = (n + 1) * (n + 2) / 2;

    int sum1 = 0;
    for (int i = 0; i < n; i++)
    {
        sum1 = sum1 + arr[i];
    }

    int missing_no = sum - sum1;

    cout << "the missing number is :" << missing_no;
}