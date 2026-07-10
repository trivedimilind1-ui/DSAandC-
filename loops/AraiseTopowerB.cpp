#include<iostream>
using namespace std;
int main(){
    int a;
    int b;
    cout<<"Enter no; "<<endl;
    cin>>a;
    cout<<"enter power: "<<endl;
    cin>>b;
    int fact=1;
    while(b!=0){
        if(a==1)break;
        fact*=a;
        b--;
    }
    if(a==0 && b==0)cout<<"indeterminate form";
    else
    cout<<fact;
}