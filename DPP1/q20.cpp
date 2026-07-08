#include<iostream>
using namespace std;
int main(){
    float d,m,t;
    cout<<"Enter the discount price :";
    cin>>d;
    cout<<"Enter the marked price :";
    cin>>m;
    cout<<"Enter the tax price :";
    cin>>t;
    float discountPrice=(m-(d/100)*m);
    cout<<"Discount Price : "<<discountPrice<<endl;
    float FinalPrice=discountPrice*(1+(t/100));
    cout<<"Final Price : "<<FinalPrice<<endl;
}