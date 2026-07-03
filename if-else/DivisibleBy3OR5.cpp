#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter the number: ";
    cin>>a;
    cout<<"enter the number: ";
    cin>>b;
    if(a%3==0 || a%5==0){
        cout<<a<<" is divisible by 3 or 5"<<endl;
    }
    else{
        cout<<a<<" is not divisible by 3 or 5"<<endl;
    }
    return 0;
}