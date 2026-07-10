#include<iostream>
using namespace std;
int main(){
    int n;
    int sum=0;
    cout<<"enter: ";
    cin>>n;
    if(n<0) n=-n;
    while(n!=0){
        int no=n%10;
        sum+=no;
        n/=10;
    }
    cout<<sum;
}