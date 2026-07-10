#include<iostream>
using namespace std;
int main(){
    int n;
    int digit=0;
    cout<<"Enter: \n";
    cin>>n;
    if(n==0) digit++;
    while(n!=0){
        digit++;
        n=n/10;
    }
    cout<<digit<<" digit number";
}