#include<iostream>
using namespace std;
int main(){
    int n;
    long long fac=1;
    cout<<"enter: ";
    cin>>n;
     for(int i=1;i<=n;i++){
        fac*=i;
    }
    cout<<fac;

}