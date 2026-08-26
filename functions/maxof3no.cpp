#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter 3 numbers: \n";
    cin>>a>>b>>c;
    if((max(a,b)==a) && (max(a,c)==a)) cout<<a<<endl;
    else if((max(a,b)==b) && (max(b,c)==b)) cout<<b<<endl;
    else if((max(b,c)==c) && (max(a,c)==c)) cout<<c<<endl;
    else cout<<"all number are equal\n";
}