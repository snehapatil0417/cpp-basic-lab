#include <iostream>
using namespace std;

int main(){
    double x,y;
    cin>>x>>y;
    char op;
    cin>>op;
    switch (op){
        case '+':
        cout<<"Result: "<<x+y<<'\n';
        break;
        case '-':
        cout<<"Result: "<<x-y<<'\n';
        break;
        case '*':
        cout<<"Result: "<<x*y<<'\n';
        break;
        case '/':
        if(y==0){
            cout<<"Error: Division by zero"<<'\n';
        }
        else{
        cout<<"Result: "<<x/y<<'\n';
        }
        break;
        default:
        cout<<"Invalid operator";
        break;
    }
   
    
    return 0;
}