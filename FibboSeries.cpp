#include<iostream>
using namespace std;
int fibbo(int n){
    if(n==0 || n==1) return n;
    return fibbo(n-1)+fibbo(n-2);
}
int main(){
    int n;
    cout<<"enter the value of n: ";
    cin>>n;
   for(int i=0; i<n; i++){
     cout<<fibbo(i)<<" ";
   }
}

// #include<iostream>
// using  namespace std;
// int main(){
//     int n;
//     cout<<"enter the number: ";
//     cin>>n;

//     int first=0;
//     int second=1;
//     int next=0;

//     cout<<first<<" "<<second<<" ";
//     for(int i=2; i<n; i++){
//         next=first+second;
//         cout<<next<<" ";
//         first=second;
//         second=next;
//     }

// }