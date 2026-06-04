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

   int temp[10]={0};
   
   for(int i=0; i<n; i++){
    temp[arr[i]]++;
   }

   for(int i=1; i<n; i++){
    if(temp[i]==0){
        cout<<"The missing number is : "<<i;
    }
   }
}