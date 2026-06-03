#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number of element :";
    cin>>n;

    int arr[n];

    cout<<"enter Arrays element: ";

    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

   for(int i=0; i<n; i++){
    if(arr[i]>arr[i-1]){
        cout<<"it is sorted";
        break;
    }
   }
}