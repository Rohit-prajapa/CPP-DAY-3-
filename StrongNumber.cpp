#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;

    int temp=n;
    int sum=0;

    while(n>0){
        int ld=n%10;
        int fact=1;
        for(int i=1; i<=ld; i++){
            fact=fact*i;
        }
        sum=sum+fact;

        n=n/10;
    }

    if(sum==temp){
        cout<<"it is Strong Number: ";
    }
    else{
        cout<<"it is not Strong Number:";
    }
}