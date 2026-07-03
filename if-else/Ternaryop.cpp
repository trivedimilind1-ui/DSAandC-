#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a Number: ";
    cin>>n;
    //(n%2==0)? cout<<"even":cout<<"odd";Exclusive for C/C++
    //(n%2==0)?=condition 
    //cout<<"even"if true print hoga ye
    //cout<<"odd";if false print hoga ye
    cout<<((n%2==0)?"even":"odd");
    return 0;

}