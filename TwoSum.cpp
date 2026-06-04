#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter the number of element: ";
    cin >> n;

    int target;
    cout << "enter the target element that is Search: ";
    cin >> target;

    int arr[n];

    cout << "enter the Arrays element: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    bool flag = false;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] + arr[j] == target)
            {
                flag = true;
                break;
            }
        }
    }
    if (flag)
        cout << "target Found";
    else
        cout << "target not found";
}