#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
     long long sum=0;
     for(int i=1;i<=n;i++){
        sum=sum+(long long)i;
     }
     cout<<"Sum 1..."<<n<<": "<<sum <<'\n';
     int count=0;
     int digit;
     int sum1=0;
     while(n>0){
        count++;
        digit=n%10;
        sum1+=digit;
        n=n/10;

     }
    cout<<"Digits:"<<count<<'\n'<< "Digit Sum:"<<sum1<<'\n';
    
    return 0;
}