#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the Year: ";
    cin>>n;

    if((n%4==0 && n%100!=0) || (n%400==0)){
        cout<<"it is Leap Year";
    }
    else{
        cout<<"it is not a leap year";
    }
}