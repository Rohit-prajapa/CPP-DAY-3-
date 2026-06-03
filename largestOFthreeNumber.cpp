#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the first number: ";
    cin>>a;

    int b;
    cout<<"enter the 2nd number: ";
    cin>>b;

    int c;
    cout<<"enter the 3rd Number";
    cin>>c;

    if(a>=b && a>=c){
        cout<<a<<" is greater number";
    }
    else if(b>=a && b>=c){
        cout<<b<<" is greter number: ";
    }
    else{
        cout<<c<<" is Greater number";
    }
}