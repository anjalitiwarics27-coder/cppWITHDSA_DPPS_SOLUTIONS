#include<iostream>
using namespace std;
int main(){
    float size ,radius;
    cout<<"Enter the square side ";
    cin>>size;
    cout<<"Enter the radius of the circle";
    cin>>radius;
    float AreaofSquare = size * size;
    float Areaofcircle = 3.1413 * radius*radius;
    float coloredArea = AreaofSquare-Areaofcircle;
    cout<<coloredArea;

}