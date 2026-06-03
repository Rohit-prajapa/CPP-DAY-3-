#include<iostream>
using namespace std;
int swap(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
}
int main(){
    int a;
    cout<<"enter the 1st Number: ";
    cin>>a;

    int b;
    cout<<"enter the 2nd Number: ";
    cin>>b;

    cout<<a<<" "<<b<<" ";
    swap(a,b);
    cout<<endl;
    cout<<a<<" "<<" "<<b<<" ";
    
}