#include<iostream>
using namespace std;
/*
method-02
number of spaces being printed in everyline(nsp)=n-1;
number of stars being printed in everline(nst)+=2
we will use 2 extra variable nst and nsp and it will be alot easier
*/
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int nsp=n-1;
    int nst=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=nsp;j++){     //spaces
            cout<<"  ";
        }
        for(int j=1;j<=nst;j++){     //stars
             cout<<"* ";
        }
        nsp--;
        nst+=2;
        cout<<endl;
    }
}