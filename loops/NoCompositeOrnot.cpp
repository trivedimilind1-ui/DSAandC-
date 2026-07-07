#include <iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    cin>>n;
    bool flag=false;//false means prime
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            flag=true;
            break;
        }
    }
    if(n==1) cout<<"none";
    else if(flag==true) cout<<"composite";
    else cout<<"prime";
}
    