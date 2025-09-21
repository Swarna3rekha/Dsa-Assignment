#include<iostream>

using namespace std;
int main(){
    int n=5;
    for(int i=0; i<n; i++){

        char val = 'A';
        for(int j=0; j<n; j++){

            if(i>=j)
                cout<<val++ <<" " ;
            else
                cout<<"  ";
        }
        cout<<endl;
    }
    return 0;
}