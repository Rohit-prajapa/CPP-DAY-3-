#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number: ";
    cin>>n;


    int d=n;

    int rev=0;
    while(n>0){
        int ld=n%10;
        rev=rev+ld*ld*ld;
        n=n/10;
    }

    if(rev==d){
        cout<<"it is amastrong number:";
    }
    else{
        cout<<"it is not a amastrong number";
    }
}