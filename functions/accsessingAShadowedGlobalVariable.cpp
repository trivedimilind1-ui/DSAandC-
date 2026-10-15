#include<iostream>
using namespace std;
int x=10;
int main(){
    int x=2;
    cout<<x<<endl;
    /* now how can i accsess the global variable???
    we can do tht using scope resolution operator(::) 
    for ex
    cout<<::VariableName<<endl;*/
    cout<<::x<<endl;
}