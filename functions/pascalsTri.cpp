#include<iostream>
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
    for(int i=0;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
            cout<<" ";
        }
        for(int j=0;j<=i;j++){
            cout<<fact(i)/(fact(j)*fact(i-j))<<" ";
        }
        cout<<endl;
    }
    return 0;
}