#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    int c=n*n;

    int sum=0;
    while(c>0){
        int ld=c%10;
        sum=sum+ld;
        c=c/10;
    }

    if(sum==n){
        cout<<"it is a neon Number: ";
    }
    else{
        cout<<"it is not a neon Number: ";
    }
}