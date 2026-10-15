#include<iostream>
using namespace std;
int main(){
    int x=10;
    cout<<x<<endl;
    {
        int x=3;
        cout<<x;
    }
    cout<<endl;
    cout<<x;
}