#include<iostream>
using namespace std;
int main(){
    float x;
    cout<<"Enter a number: ";
    cin>>x;
    if(x == (int)x){
        cout<<x<<" is an integer."<<endl;
    }
    else{
        cout<<x<<" is not an integer."<<endl;
    }
    return 0;

}