#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter a number: ";
    cin>>x;
    if(x>=1000 && x<=9999){
        cout<<"the number is a four digit number";
    }else{
        cout<<"the number is not a four digit number";
    }
    return 0;
}