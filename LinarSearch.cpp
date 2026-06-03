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

    int key;
    cout<<"enter the key: ";
    cin>>key;
    for(int i=0; i<n; i++){
        if(arr[i]==key){
            cout<<"element is Found ";
        }
    }
}