#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"enter the number of element: ";
    cin>>n;

    int arr[n];
    cout<<"enter the Arrays Element: ";

    for(int i=0; i<n; i++){
    cin>>arr[i];
    }

    sort(arr, arr + n, greater<int>());

    for(int i=0; i<n; i++){  
        cout<<arr[i];
    }
}