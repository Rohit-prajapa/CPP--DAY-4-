#include<iostream>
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

    int mx=INT32_MIN;
    for(int i=0; i<n; i++){
        if(arr[i]>mx){
            mx=arr[i];
        }
    }
    int Smx=INT32_MIN;
    for(int i=0; i<n; i++){
        if(arr[i]>Smx && arr[i]!=mx){
            Smx=arr[i];
        }
    }

    cout<<"the Smx maximum element in this Arrays is "<<Smx;
}