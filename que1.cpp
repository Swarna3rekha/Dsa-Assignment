#include<iostream>
//average of three integers
using namespace std;
int main(){
    
    int a,b,c,sum;
    float avg;
    
    cin>>a>>b>>c;
    sum = a+b+c;
    cout<<"sum: "<<sum<<endl;
    avg = sum/3;
    cout<<"Average of three numbers is:"<<avg<<endl;

        return 0;

}