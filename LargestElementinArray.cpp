#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number of element: ";
    cin>>n;

    int arr[n];

    cout<<"enter Arrays element: ";

     
    int mx=INT32_MIN;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    for(int i=0; i<n; i++){
        if(arr[i]>mx){
            mx=arr[i];
        }
    }
    cout<<mx;
}