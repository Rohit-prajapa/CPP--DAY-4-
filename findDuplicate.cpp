#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter the array elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for(int i = 0; i < n; i++) {
        for(int j=i+1; j<n; j++) {
            if(arr[i]==arr[j]){
            cout << "Duplicate element: " << arr[i];
            }
        }
    }
}