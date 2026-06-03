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

    int sum=0;
    for(int i=0; i<n; i++){
        sum=sum+arr[i];
    }

    cout<<"the sum of all element in Arrays is :"<<sum;
}