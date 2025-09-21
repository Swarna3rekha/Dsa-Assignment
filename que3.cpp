#include<iostream>
//simple interest
using namespace std;
int main(){
    int p, r, t;
    float SI;

    cout<<"Price : ";
    cin>>p;
1
    cout<<"rate : ";
    cin>>r;

    cout<<"time : ";
    cin>>t;

    SI = p*r*t;
    cout<<"simple interest : "<<SI<<endl;

    return 0;
}