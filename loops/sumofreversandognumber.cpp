#include<iostream>
using namespace std;
int main(){
    int n;
    int rev=0;
    int no;
    cout<<"enter: ";
    cin>>n;
    int og=n;
    while(n!=0){
        rev*=10;
        no=n%10;
        rev+=no;
        n/=10;
    }
    cout<<rev<<endl;
    int sum=rev+og;
    cout<<sum;
}