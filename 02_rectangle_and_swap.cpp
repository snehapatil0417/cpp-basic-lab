#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int length,width;
    cout<<"Enter the Length: ";
    cin>> length ;
    cout<<"Enter the Width: ";
    cin>> width ;
    int area = length*width;
    int perimeter = 2*(length+width);
    cout<<"Area: "<<area<<'\n'<<"Perimeter: "<<perimeter<<'\n';
    double diagonal=(double)sqrt(length*length+width*width);
    cout<<"Diagonal: "<<diagonal<<'\n';
    int a = length;
    int b = width;
    int temp;
    temp = a;
    a = b;
    b = temp;
    cout<<"After Swap: "<<"a = "<<a<<", "<<"b = "<<b<<'\n';
    return 0;
}