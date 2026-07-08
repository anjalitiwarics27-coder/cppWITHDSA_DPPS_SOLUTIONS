#include<iostream>
using namespace std;
int main(){
    int n ,rem ;
    cout<<"Enter the number: ";
    cin>>n;
    int original=n;
    if(rem=n%7){
        int sub=7-rem;
        cout<<sub<<" ";
        cout<<original+sub<<" ";
    }
}