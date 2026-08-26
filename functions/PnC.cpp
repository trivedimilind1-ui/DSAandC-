#include<iostream>
#include<cmath>
using namespace std;
int fact(int x){
    int a=1;
    for(int i=1;i<=x;i++){
        a=a*i;
    }
    return a;
}
int main(){
    int n,r;
    cout<<"enter n: "<<endl;
    cin>>n;
    cout<<"enter r: "<<endl;
    cin>>r;
    cout<<fact(n)/fact(n-r)<<endl;
    cout<<fact(n)/(fact(r)*fact(n-r))<<endl;
}

