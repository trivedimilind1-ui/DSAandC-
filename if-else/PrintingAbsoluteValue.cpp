#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter a number: ";
    cin>>x;
    if(x<0){
        x=-x;
        cout<<"The absolute value is: "<<x;
    }else{
        x=x;
        cout<<"The absolute value is: "<<x;
    }
    return 0;
}