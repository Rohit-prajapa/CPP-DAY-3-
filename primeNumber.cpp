#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the value of n:";
    cin>>n;

    bool flag=true;
    

    for(int i=2; i<n; i++){
        if(n%i==0){
            flag=false;
            break;
        }
    }
if(n==1) cout<<"neither prime nor composite";
   else if(flag==true){
        cout<<"it is a prime Number";
    }
    else{
        cout<<"it is not a Prime number:";
    }

}